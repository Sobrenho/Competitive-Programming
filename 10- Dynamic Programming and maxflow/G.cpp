#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

#define INF 1000000000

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

ll T,N,M, f;
int fig, num_figs;
vector<int> figs;


void printGraph(){
    for(int i=0; i<N+M+1; i++){
        cout << i <<": ";
        for(int j=0; j<adj[i].size(); j++){
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;

    for(int t=1; t<=T; t++){
        
        int count_figs = 0;

        cin >> N >> M;
        n =N+M+1;
        adj.assign(N+M+1, vector<int>()); //Um vértice por figurinha, um por pessoa (source sendo Bob) e 1 terminal
        capacity.assign(N+M+1 , vector<int>(N+M+1, 0));


        //figurinhas do Bob
        cin >> num_figs;
        figs.assign(M, 0);
        for(int j=0; j<num_figs; j++){ //conta duplicatas
            cin >> fig;
            figs[--fig]++;
        }
        for(int j=0; j<M;j++){ //cria aresta das que possue duplicatas
            if( figs[j] > 1){ //tem
                adj[0].push_back(N+j);
                capacity[0][N+j] = figs[j]-1; //Não pode trocar todas


                adj[N+j].push_back(0); //reverse edge
    
                count_figs+=1; //tem esse sticker
            }else if(figs[j] == 0){ //quer

                adj[N+j].push_back(N+M);
                capacity[N+j][N+M] = 1;

                adj[N+M].push_back(N+j); //reverse edge

            }else{
                count_figs += 1; //tem esse sticker
            }
        }

        //figurinhas amigos
        for(int i=1; i<N; i++){
            cin >> num_figs;
            figs.assign(M, 0);
            for(int j=0; j<num_figs; j++){ //conta duplicatas
                cin >> fig;
                figs[--fig]++;
            }
            for(int j=0; j<M; j++){
                if(figs[j] > 1){ //tem
                    adj[i].push_back(N+j);
                    capacity[i][N+j] = figs[j]-1;


                    adj[N+j].push_back(i); //reverse edge
                    

                }else if (figs[j] == 0){ //quer
                    adj[N+j].push_back(i);
                    capacity[N+j][i] = 1;


                    adj[i].push_back(N+j); //reverse edge
                }
            }
        }

       

        int count_stickers = maxflow(0, N+M);
        cout << "Case #" << t << ": " << count_figs + count_stickers << endl;
    
    }

}