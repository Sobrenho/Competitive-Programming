#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll M, N, startX, startY, landsize;
vector<vector<char>> grid;
vector<vector<bool>> visited;

char land, water;

vector<pair<ll,ll>> checkSides(ll x, ll y){
    vector<pair<ll,ll>> sides;
    if(x-1 >=0 && grid[x-1][y] == land) sides.push_back({x-1, y});
    if(x+1 < M && grid[x+1][y] == land) sides.push_back({x+1, y});
    if(grid[x][(y-1+N) % N] == land) sides.push_back({x, (y-1+N) % N});
    if(grid[x][(y+1) % N] == land) sides.push_back({x, (y+1) % N});

    return sides;
}

ll landBFS(ll sX, ll sY){
    ll landSize = 0;
    queue<pair<ll, ll>> q;
    
    visited[sX][sY] = true;
    q.push({sX, sY});
    while(!q.empty()){
        pair<ll,ll> v = q.front(); q.pop();
        landSize++;
        vector<pair<ll,ll>> sides = checkSides(v.first, v.second);
        for(auto u: sides){
            if(!visited[u.first][u.second]){
                visited[u.first][u.second] = true;
                q.push(u);
            }
        }
    }

    return landSize;
}




int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> M >> N){
        
        grid.assign(M, vector<char>(N));
        visited.assign(M, vector<bool>(N, false));

        for(int i=0; i<M; i++){
            for(int j=0;j<N;j++){
                cin >> grid[i][j];
            }
        }
        cin >> startX >> startY;

        land = grid[startX][startY];

        landBFS(startX, startY); // marca a ilha do ponto inicial como visitada

        landsize = 0;

        for(int i=0; i<M; i++){
            for(int j=0;j<N;j++){
                if(grid[i][j] == land && !visited[i][j]){
                    landsize = max(landsize, landBFS(i,j));
                }
            }
        }

        cout << landsize << endl;

    }

}