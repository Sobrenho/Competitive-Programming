#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll N,M;
vector<bool> visited;
vector<vector<ll>> adj;
vector<ll> order;
vector<vector<ll>> comps;
vector<ll> roots;


void dfs(ll start, vector<vector<ll>> &adjacent, vector<ll> &output){ //talvez precise de const
    visited[start] = true;

    for(auto v: adjacent[start]){
        if(!visited[v]){
            dfs(v, adjacent, output);
        }
    }
    output.push_back(start);
}


void StronglyConnectedComponents(){
    comps.clear();
    order.clear();
    roots.clear();

    visited.assign(N, false);
    for(int i=0; i<N; i++){
        if(!visited[i]){
            dfs(i, adj, order);
        }
    }
    
    vector<vector<ll>> adj_reverse(N, vector<ll>());
    for(ll v=0; v<N; v++){
        for(auto u: adj[v]){
            adj_reverse[u].push_back(v); 
        }
    }
    
    
    visited.assign(N, false);
    reverse(order.begin(), order.end());
    
    roots.assign(N, -1);
    
    
    for(auto v: order){
        if(!visited[v]){
            vector<ll> comp;
            dfs(v, adj_reverse, comp);
            comps.push_back(comp);
            
            ll root = *min_element(begin(comp), end(comp));
            for(auto u: comp){
                roots[u] = root;
            }
        }
    }


    //não precisa de grafo condensado

}


int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> N >> M){

        if(M == 0){
            cout << "Not Possible" << endl;
            continue;
        }

        adj.assign(N, vector<ll>());
        vector<ll> Outdeg(N, 0);
        vector<ll> Indeg(N, 0);
        for(ll i=0; i<M; i++){
            ll a,b;
            cin >> a >> b;
            adj[a].push_back(b);

            Outdeg[a]++;
            Indeg[b]++;
        }
        
        StronglyConnectedComponents();
        
        ll mainComponent;
        for(ll v=0; v<N; v++){
            if(Outdeg[v] > 0){
                mainComponent = roots[v];
                break;
            }
        }

        bool eulerian = true;

        for(int i=0; i<N; i++){
            if(Indeg[i] != Outdeg[i]){
                eulerian = false;
                break;
            }

            if(roots[i] != mainComponent &&  (Outdeg[i] > 0  || Indeg[i] > 0)){
                eulerian = false;
                break;
            }
    
        }

        if(eulerian){
            cout << "Possible" << endl;
        }else{
            cout << "Not Possible" << endl;
        }


        adj.clear();

    }

}