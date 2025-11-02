#include <bits/stdc++.h>
using namespace std;

#define ll long long
// aplicar UNION FIND

//calcular quantidade de termos de cada conjunto

ll T, N,M;
vector<ll> parent;
vector<ll> tam;
vector<bool> visited;
vector<vector<ll>> adjlist;


ll findparent(ll v){
    while(parent[v] != v){
        v = parent[v];
    }
    
    return v;
}

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;

    while(T--){
        cin >> N >> M;
        parent.resize(N);
        tam.assign(N,1);
        visited.assign(N,false);

        for(int i=0; i<N;i++) parent[i] = i; //inicialização

        adjlist.resize(N);

        for(int i=0; i<M;i++){
            ll u,v;
            cin >> u >> v;
            u--; v--;
            adjlist[u].push_back(v);
            adjlist[v].push_back(u);
        }


        for(int i=0;i <N; i++){
            if(!visited[i]){
                queue<ll> q;
                q.push(i);
                visited[i] = true;
                while(!q.empty()){
                    ll v = q.front();
                    q.pop();
                    for(auto u: adjlist[v]){
                        if(!visited[u]){
                            visited[u] = true;
                            q.push(u);

                            ll pv = findparent(v);
                            ll pu = findparent(u);

                            if(pv != pu){
                               
                                if(tam[pv] < tam[pu]){
                                    parent[pv] = pu;
                                    tam[pu] += tam[pv];
                                    //precisa zerar pu? idk
                                }
                                else if(tam[pv] > tam[pu]){
                                    parent[pu] = pv;
                                    tam[pv] += tam[pu];
                                }else{
                                    //equal size prefere o de menor indice
                                    pv < pu? parent[pu] = pv, tam[pv] += tam[pu] : parent[pv] = pu, tam[pu] += tam[pv];
                                }
                            }
                        }
                    }
                }
            }
        }





        ll max_size = 0;
        for(int i=0; i<N; i++){
            if(tam[i] > max_size) max_size = tam[i];
        }
        
        cout <<   max_size << endl;

        parent.clear();
        tam.clear(); 
        visited.clear();
        adjlist.clear();
    }

}