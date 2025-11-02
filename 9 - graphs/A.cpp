#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


int main()
{
    std::ios::sync_with_stdio(false);

    ll T,N, n;
    cin >> T;
    while(T--){
        cin >> N;

        vector<bool> check;
        check.assign(N+1, false);
        
        for(int i=0; i<N; i++){
            cin >> n;

            while(n > 0){
                
                if(n <= N && !check[n]){
                    check[n] = true;
                    break;
                }
                
                n >>= 1;
            }
        }

        bool can_do = true;
        for(int i=1; i<=N;i++){
            if(!check[i]){
                can_do = false;
                break;
            }
        }


        can_do? cout << "YES" << endl: cout << "NO" << endl;
    }

}