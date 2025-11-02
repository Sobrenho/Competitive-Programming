#include <bits/stdc++.h>
using namespace std;

long long N, B, Nfake;

int main()
{
    std::ios::sync_with_stdio(false);


    while(cin >> N >> B){
        Nfake = 0;

        
        while(B!=1 && B > (N-1)*4){
            B-=(N-1)*4;
            Nfake++;
            N-=2;
        }

        //Está no loop final
        if(B == 1){
            cout << Nfake + 1 <<  " " <<Nfake + 1 << endl;
            continue;
        }

        float line = (float)B/(N-1);

        if(line <= 1){
            cout << Nfake + 1 <<  " " <<Nfake + B%N << endl;
        }else if(line <= 2){
            cout << Nfake + B%N + 1 << " " << Nfake + N << endl;
        }else if(line <= 3){
            cout <<Nfake + N << " " << Nfake + (N-(B-(2*N-1))) << endl;
        }else{
            cout << Nfake + (N-(B-(3*N-2))) << " " << Nfake + 1  << endl;
        }

    }
}