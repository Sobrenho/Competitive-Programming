#include <bits/stdc++.h>
using namespace std;

#define ll long long

//Talvez precise ordenar roots

vector<bool> visited; // keeps track of which vertices are already visited
vector<ll> roots;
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

    roots.assign(n, 0); // gives the root vertex of a vertex's SCC

    // second series of depth first searches
    for (auto v : order)
        if (!visited[v]) {
            std::vector<ll> component;
            dfs(v, adj_rev, component);
            components.push_back(component);
            //ll root = *min_element(begin(component), end(component));
            ll root = components.size()-1;
            for (auto u : component)
                roots[u] = root;
        };
    
    sort(components.begin(), components.end());
    
    // add edges to condensation graph
    adj_cond.assign(n, {});
    for (ll v = 0; v < n; v++)
        for (auto u : adj[v])
            if (roots[v] != roots[u])
                adj_cond[roots[v]].push_back(roots[u]);
}

ll T,N,M;
vector<vector<ll>> adj;
vector<vector<ll>> comps;
vector<vector<ll>> adj_cond;
vector<ll> dist;
vector<ll> true_dist;
vector<bool> has_self_loop;

void calc_dist(){
    dist.assign(comps.size(), 0);
    vector<bool> visitado(comps.size(), false);
    
    queue<ll> q;
    visitado[roots[0]] = true;
    q.push(roots[0]);

    dist[roots[0]] = 1;

    while(!q.empty()){
        ll v = q.front();
        q.pop();
        
        if(comps[v].size() > 1|| has_self_loop[comps[v][0]]){
            dist[roots[v]] = -1;
        }

        //cout << "current v: " << v << endl;
        //cout << "current dist[v]: " << dist[v] << endl;
        for(auto u: adj_cond[v]){
            //cout << "current u: " << u << " pre dist u:  " << dist[u] << endl;
            if(!visitado[u]){
                visitado[u] = true;
                q.push(roots[u]);
                
                dist[u] = dist[v];

            }
            else{
                if(dist[u] == 1){
                    dist[u] = 2;
                }
            }
            //cout << "post dist u: " << dist[u] << endl;
        }

    }

}

void printRoots(){
    cout << "Roots: ";
    for(int i=0; i<N; i++){
        cout << roots[i] << " ";
    }
    cout << endl;

}

void printComps(){
    cout << "Comps: " << endl;  
    for(ll i=0; i<comps.size(); i++){
        for(ll j=0;j<comps[i].size();j++){
            cout << comps[i][j] << " ";
        }
        cout << endl;
    }
}

void printAdjCond(){
    cout << "Adj Cond: " << endl;  
    for(ll i=0; i<adj_cond.size(); i++){
        cout << i << ": ";
        for(ll j=0;j<adj_cond[i].size();j++){
            cout << adj_cond[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    std::ios::sync_with_stdio(false);


    cin >> T;


    while(T--){
        cin >> N >> M;

        adj.clear();
        comps.clear();
        adj_cond.clear();
        dist.clear();
        true_dist.clear();
        has_self_loop.assign(N, false);


        adj.assign(N, vector<ll>());

        for(ll i=0; i<M; i++){
            ll a,b;
            cin >> a >> b;
            adj[a-1].push_back(b-1);

            if(a == b) has_self_loop[a-1] = true;
        }
        
        strongly_connected_components(adj, comps, adj_cond);

        //printRoots();
        //printComps();
        //printAdjCond();


        calc_dist();


       true_dist.resize(N);
       for(int i=0; i<N;i++){
            true_dist[i] = dist[roots[i]];
       }


        for(int i=0; i<N; i++){
            cout << true_dist[i] << " ";
        }

        cout << endl;


    }





}