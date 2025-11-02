#include <bits/stdc++.h>
using namespace std;

#define ll long long

// check if bipartite graph

// if yes it's possible if not not possible

//OBS: se não for conexo tem que rodar bipartição em todos os componentes


ll T, V,E;
vector<vector<ll>> adj;
vector<bool> visited;


vector<ll> components(){
    visited.assign(V, false);
    vector<ll> comp;

    for(int i=0; i<V; i++){
        if(!visited[i]){
            queue<int> q;
            q.push(i);
            visited[i] = true;
            while(!q.empty()){
                int v = q.front();
                q.pop();
                for(int u : adj[v]){
                    if(!visited[u]){
                        visited[u] = true;
                        q.push(u);
                    }
                }
            }
            comp.push_back(i);
        }
    }

    return comp;
}

pair<bool, vector<int>> checkBipartite(ll start){
        vector<int> side(V, -1);
        bool is_bipartite = true;
        queue<ll> q;
        ll st = start;
        q.push(st);
        side[st] = 0;

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            for (int u : adj[v]) {
                if (side[u] == -1) {
                    side[u] = side[v] ^ 1;
                    q.push(u);
                } else {
                    is_bipartite &= side[u] != side[v];
                }
            }
        }
        
        return {is_bipartite, side};
}

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;

    while(T--){
        cin >> V >> E;
        ll guards = 0;
        adj.assign(V, vector<ll>());
        for(int i=0; i<E; i++){
            ll a,b;
            cin >> a >> b;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<ll> comp = components();

        bool all_bipartite = true;

        for(auto c: comp){
            auto [bipartite, side] = checkBipartite(c);
            if(!bipartite){
                all_bipartite = false;
                break;
            }
            int side0=0, side1=0;
            for(int i=0; i<side.size(); i++){
                if (side[i] == -1){
                    continue;
                }
                else if (side[i] == 0){
                    side0++;
                }
                else{
                    side1++;
                }
            }
            if(side0 == 0 || side1 == 0) 
                guards += 1; 
            else
                guards += min(side0, side1);
        }

        if(!all_bipartite){
            cout << -1 << endl;
            continue;
        }


        cout << guards << endl;
        visited.clear();
        adj.clear();
    }

}