#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);
    int N,M, x;

    float k;
    int knights;


    while (true){
        cin >> N >> M;
        if (N==0 and M==0){
            break;
        }
        x = N*M;
        if (N == 1 or M==1){
            knights = x;

        }
        else if (N == 2 or M==2){
            k = x;
            switch (x%4){
                
                case 0:
                    knights = int(4* ceil ((k/4)/2)) ;
                    break;

                case 2:
                    int blocos = ceil(k/4);
                    if (blocos % 2 == 0){
                        knights = 4* (blocos/2);
                    }
                    else{
                        knights = 4* (blocos/2) + 2 ;
                    }
                    break;

            }
        }
        else {
            if (x % 2 == 0){
                knights = x/2 ;
            }
            else{
                knights = x/2 + 1;
            }
        }


        cout << knights << " knights may be placed on a " << N << " row " << M << " column board." << endl;

    }
    
}


// Em geral é n/2 pq o cavalo sempre muda de cor