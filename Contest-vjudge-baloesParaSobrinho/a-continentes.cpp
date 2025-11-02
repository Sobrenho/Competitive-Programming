#include <bits/stdc++.h>
using namespace std;

int n, m;
map<pair<int, int>, int> mijid_map;
pair<int, int> where_mijid;
char land_type;

int how_many_tiles;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> n >> m;

    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin >> land_type;
            if (land_type == 'l'){
                mijid_map[{i,j}] = 1; // land  
            }
        }
    }

    cin >> where_mijid.first >> where_mijid.second;

    how_many_tiles = 0;
    queue<pair<int, int>> q;
    q.push(where_mijid);

    
    while (true){
        if (q.empty()) {
            break;
        }

        pair<int, int> current = q.front();
        if(mijid_map[current]==0){ // Já foi visitado
            q.pop();
            continue; 
        }

        mijid_map[current] = 0; // marcar como visitado
        how_many_tiles++;

        if (mijid_map[{current.first + 1, current.second}] == 1) {
            q.push({current.first + 1, current.second});
        }
        if (mijid_map[{current.first - 1, current.second}] == 1) {
            q.push({current.first - 1, current.second});
        }
        if (mijid_map[{current.first, (current.second+1)%m}] == 1) {
            q.push({current.first , (current.second + 1)%m});
        }
         if (mijid_map[{current.first, (current.second-1)%m}] == 1) {
            q.push({current.first , (current.second - 1)%m});
        }
        
        q.pop();
    }


    printf("%d\n", how_many_tiles);
    
}