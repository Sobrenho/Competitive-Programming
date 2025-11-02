#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll N, n_cuts;

#define INF 100000000000LL

int main()
{
    std::ios::sync_with_stdio(false);


    cin >> N;
    while(N != 0){

        cin >> n_cuts;
        vector<ll> cuts(n_cuts+2);
        cuts[0] = 0;
        cuts[n_cuts+1] = N;
        for(int i=0; i<n_cuts; i++){
            cin >> cuts[i+1];
        }

        
        vector<vector<ll>> DP(n_cuts+2, vector<ll>(n_cuts+2, INF));

        //Estado: inicio do intervalo e fim do intervalo
        
        for(int i=0; i<n_cuts+1; i++){
            DP[i][i+1] = 0;
        }

        for(ll len=2; len<=n_cuts+1; len++){ 
            for(ll i=0; i+len<=n_cuts+1; i++){ 
                ll j = i + len; 
                for(ll k=i+1; k<j; k++){ 
                    DP[i][j] = min(DP[i][j], DP[i][k] + DP[k][j] + cuts[j] - cuts[i]);
                }
            }
        }
        


        cout << "The minimum cutting is " <<DP[0][n_cuts+1] <<"." << endl;

        cin >> N;
    }

}