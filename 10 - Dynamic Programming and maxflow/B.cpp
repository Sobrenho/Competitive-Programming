#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    std::ios::sync_with_stdio(false);

    ll num_signs,total_dist, k;

    while(cin >> num_signs >> total_dist >> k){
        
        vector<ll> signs(num_signs);
        vector<ll> speeds(num_signs);
        
        for(ll i=0; i<num_signs;i++) cin >> signs[i];
        for(ll i=0; i<num_signs;i++) cin >> speeds[i];
        
        vector<vector<ll>, ll> DP;

        DP.assign(num_signs, vector<ll>(k));
        //DP[i][j] := tempo mínimo retirando j placas e começando na placa i (com a placa i)

        for(ll placa=num_signs-1; placa >=0; placa--){
            for(ll remove=1; remove <=k, placa + remove < num_signs; remove++){
                DP[placa][remove] = DP[placa][remove-1]
            }
        }
    }

}