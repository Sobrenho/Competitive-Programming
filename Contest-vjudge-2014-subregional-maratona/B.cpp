#include <bits/stdc++.h>
using namespace std;

int N;
int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> N){
        int passos = 1;
        int x = 2;
        while(x != 1){
            passos++;
            if(x > N/2){
                x = 2*x-1 - N;

            }else{
                x = 2*x;
            }
        }

        cout << passos << endl;
    }

   
}
