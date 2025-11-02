#include <bits/stdc++.h>
using namespace std;

#define ll long long


ll T;
ll M,N;
vector<vector<ll>> init_adj;
vector<vector<ll>> adj_new;
vector<vector<ll>> comps;
vector<ll> dist;
vector<ll> true_dist;
vector<bool> has_self_loop;
vector<bool> visited; // keeps track of which vertices are already visited

// runs depth first search starting at vertex v.
// each visited vertex is appended to the output vector when dfs leaves it.
void dfs(ll v, vector<vector<ll>> const& adj, vector<ll> &output) {
    visited[v] = true;
    for (auto u : adj[v])
        if (!visited[u])
            dfs(u, adj, output);
    output.push_back(v);        
}    

// input: adj -- adjacency list of G
// output: components -- the strongy connected components in G
// output: adj_cond -- adjacency list of G^SCC (by root vertices)
void strongly_connected_components(vector<vector<ll>> const& adj,
                                  vector<vector<ll>> &components,
                                  vector<vector<ll>> &adj_cond) {
    ll n = adj.size();                                  
    components.clear(), adj_cond.clear();

    vector<ll> order; // will be a sorted list of G's vertices by exit time

    visited.assign(n, false);

    // first series of depth first searches
    for (ll i = 0; i < n; i++)
        if (!visited[i])
            dfs(i, adj, order);

    // create adjacency list of G^T        
    vector<vector<ll>> adj_rev(n);
    for (ll v = 0; v < n; v++)
        for (ll u : adj[v])
            adj_rev[u].push_back(v);

    visited.assign(n, false);        
    reverse(order.begin(), order.end());

    vector<ll> roots(n, 0); // gives the root vertex of a vertex's SCC

    // second series of depth first searches
    for (auto v : order)
        if (!visited[v]) {
            std::vector<ll> component;
            dfs(v, adj_rev, component);
            components.push_back(component);
            ll root = *min_element(begin(component), end(component));
            for (auto u : component)
                roots[u] = root;
        }        
    
    sort(components.begin(), components.end());
    // add edges to condensation graph    
    adj_cond.assign(n, {});
    for (ll v = 0; v < n; v++)
        for (auto u : adj[v])
            if (roots[v] != roots[u])
                adj_cond[roots[v]].push_back(roots[u]);
}                


void prllComps(){
    cout << "Comps: " << endl;  
    for(ll i=0; i<comps.size(); i++){
        for(ll j=0;j<comps[i].size();j++){
            cout << comps[i][j] << " ";
        }
        cout << endl;
    }
}


void bfs(ll st){
    visited.assign(comps.size(), false);
    dist.assign(comps.size(), 0);
    visited[st] = true;

    queue<ll> q;
    q.push(st);

    dist[st] = 1;

    while(!q.empty()){
        ll v = q.front();
        q.pop();


        if(comps[v].size() > 1 || has_self_loop[comps[v][0]]){
            dist[v] = -1;
        }

        for(auto u: adj_new[v]){
            
            if(!visited[u]){
                visited[u] = true;
                q.push(u);
            }



            if(dist[v] == -1 || dist[u] == -1){
                dist[u] = -1;           
            }
            else if(dist[u] == 0 && dist[v] == 1){
                dist[u] = 1;
            }else{
                dist[u] = 2;
            }
            

        }

    }
}


int main()
{
    
    std::ios::sync_with_stdio(false);


    cin >> T;

    while(T--){

        cin >> N >> M;
        init_adj.assign(N, vector<ll>());
        comps.clear();
        adj_new.clear();
        dist.clear();
        true_dist.clear();
        has_self_loop.assign(N, false);

        for(ll i=0; i<M; i++){
            ll a,b;
            cin >> a >> b;
            init_adj[a-1].push_back(b-1);
            if(a-1 == b-1) has_self_loop[a-1] = true;
        }
    
        strongly_connected_components(init_adj, comps, adj_new);
        //prllComps();
        bfs(0);

        true_dist.resize(N);

        for(ll i=0; i<comps.size();i++){
            for(ll j=0; j< comps[i].size();j++){
                true_dist[comps[i][j]] = dist[i];         
            }             
        }


        for(ll i=0; i<true_dist.size(); i++){
            cout << true_dist[i] << " ";
        }
        cout << endl;

    }


}
