#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define INF 100000

int n;
vector<vector<int>> capacity;
vector<vector<int>> adj;

int bfs(int s, int t, vector<int>& parent) {
    fill(parent.begin(), parent.end(), -1);
    parent[s] = -2;
    queue<pair<int, int>> q;
    q.push({s, INF});

    while (!q.empty()) {
        int cur = q.front().first;
        int flow = q.front().second;
        q.pop();

        for (int next : adj[cur]) {
            if (parent[next] == -1 && capacity[cur][next]) {
                parent[next] = cur;
                int new_flow = min(flow, capacity[cur][next]);
                if (next == t)
                    return new_flow;
                q.push({next, new_flow});
            }
        }
    }

    return 0;
}

int maxflow(int s, int t) {
    int flow = 0;
    vector<int> parent(n);
    int new_flow;

    while (new_flow = bfs(s, t, parent)) {
        flow += new_flow;
        int cur = t;
        while (cur != s) {
            int prev = parent[cur];
            capacity[prev][cur] -= new_flow;
            capacity[cur][prev] += new_flow;
            cur = prev;
        }
    }

    return flow;
}
int X, Y, P;
vector<pair<int, int>> directions = {{1,0}, {-1,0}, {0,1}, {0,-1}};

bool is_valid(int x, int y){
    return x >= 0 && x < X && y >= 0 && y < Y;
}

bool is_valid_cell(char c){
    return c != '~' && c != '*';
}




int main()
{
    std::ios::sync_with_stdio(false);
    //source = vertice 0
    // sink = vertice vertex_count

    while(cin >> X >> Y >> P){
        vector<vector<char>> grid(X, vector<char>(Y));
        map<pair<int, int>, int> coord_to_vertex;
        int vertex_count = 1;

        for(int i = 0; i < X; i++){
            for(int j = 0; j < Y; j++){
                cin >> grid[i][j];
                if(grid[i][j] != '~'){
                    coord_to_vertex[{i, j}] = vertex_count++;
                    if(grid[i][j] != '#'){
                        vertex_count++; //preciso de 2 vértices para gelo e iceberg
                    }
                }
            }
        }
        n = vertex_count + 1;

        

        capacity.assign(vertex_count+1, vector<int>(vertex_count+1, 0));
        adj.assign(vertex_count+1, vector<int>());
        for(int i = 0; i < X; i++){
            for(int j = 0; j < Y; j++){
                
                if(grid[i][j]!= '~'){
                    char c = grid[i][j];
                    int u = coord_to_vertex[{i,j}];
                    
                    
                    if(c == '#'){ //madeira tem conexão direta com sink
                        adj[u].push_back(vertex_count);
                        adj[vertex_count].push_back(u);
                        capacity[u][vertex_count] = P;
                    }
                    
                    if(c == '*'){ // pessoas com source
                        adj[0].push_back(u);
                        adj[u].push_back(0);
                        capacity[0][u] = INF;
                    }
                   
                    
                    if(c == '.' || c == '*'){ //floating gelo
                        int v = u + 1; //vértice extra para gelo 
                        adj[u].push_back(v);
                        adj[v].push_back(u);
                        capacity[u][v] = 1;
                        u++; //conexões a partir do segundo vértice
                    }

                    if(c == '@'){ //iceberg
                        int v = u + 1; //vértice extra para iceberg
                        adj[u].push_back(v);
                        adj[v].push_back(u);
                        capacity[u][v] = INF;
                        u++; //conexões a partir do segundo vértice
                    }


                    for(auto [dx, dy] : directions){
                        int ni = i + dx;
                        int nj = j + dy;
                        if(is_valid(ni, nj) && is_valid_cell(grid[ni][nj])){
                            int v = coord_to_vertex[{ni, nj}];
                            adj[u].push_back(v);
                            adj[v].push_back(u);
                            capacity[u][v] = INF;
                        }
                    }
                
                }
            }
        }

        //debug
        //for(int i=0; i<vertex_count+1; i++){
        //    cout << "Vertex " << i << ": ";
        //    for(auto v: adj[i]){
        //        cout << v << "(" << capacity[i][v] << ") ";
        //    }
        //    cout << endl;
        //}
        //debug


        int res = maxflow(0, vertex_count);
        cout << res << endl;



    }

    return 0;
}