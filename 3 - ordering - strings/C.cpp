#include <bits/stdc++.h>
using namespace std;

int N,M;
vector<vector<int>> adj_list;
vector<bool> visited;
vector<int> res;


void dfs(int v){
    visited[v] = true;
    for(int u: adj_list[v]){
        if(!visited[u]){
            dfs(u);
        }
    }
    res.push_back(v);
}


void topo_sort(){
    visited.assign(N+1, false);
    res.clear();
    
    for(int i=1;i<=N;++i){
        if(!visited[i]){
            dfs(i);
        }
    }
    reverse(res.begin(), res.end());
}

int main()
{
    std::ios::sync_with_stdio(false);
    
    while(true){

        cin >> N >> M;
        
        if(N == 0 and M == 0) break;


        int a,b;
        adj_list.clear();
        adj_list.assign(N+1, vector<int>());

        for(int j=0; j<M; j++){
            cin >> a >> b;
            adj_list[a].push_back(b);
        }

    
        topo_sort();

        for(int i=0; i<N; i++){
            cout << res[i] << " ";
        }
        cout << endl;

    }




}