#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll N,M;
const ll INF = 4e18;

vector<vector<pair<ll, ll>>> adj;

int main()
{
    std::ios::sync_with_stdio(false);
    while(cin >> N >> M){
        adj.assign(N, vector<pair<ll,ll>>());
        
        for(ll i = 0; i < M; i++){
            ll u,v, w;

            cin >> u >> v >> w;
            u--, v--;

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});

       
        }
        vector<vector<vector<ll>>> DP(N, vector<vector<ll>>(2, vector<ll>(2, INF)));
    
        DP[0][0][0] = 0;
        
        priority_queue<tuple<ll,ll,ll,ll>, vector<tuple<ll,ll,ll,ll>>, greater<tuple<ll,ll,ll,ll>>> pq;
        pq.push({0, 0, 0, 0}); //dist, node, lowest_used, highest_used

        while(!pq.empty()){
            auto [d, v, a,r] = pq.top();
            pq.pop();

            if(d > DP[v][a][r]) continue;

            for(auto [u, w]: adj[v]){
                
                // usar ambos
                if (a == 0 && r == 0 && d + w < DP[u][1][1]) {
                    DP[u][1][1] = d + w;
                    pq.push({DP[u][1][1], u, 1, 1});
                }
                
                //nao usar
                if(d + w < DP[u][a][r]){
                    DP[u][a][r] = d + w;
                    pq.push({DP[u][a][r], u, a, r});
                }

                //usar como menor
                if(a == 0 && d < DP[u][1][r]){
                    DP[u][1][r] = d;
                    pq.push({DP[u][1][r], u, 1, r});
                }

                //usar como maior
                if(r == 0 && d + 2*w < DP[u][a][1]){
                    DP[u][a][1] = d + 2*w;
                    pq.push({DP[u][a][1], u, a, 1});
                }
            }
        }
        for (int i = 1; i < N; i++) {
            cout << DP[i][1][1] << " ";
        }
        cout << "\n";
    }

}