#include <bits/stdc++.h>
using namespace std;


int N, M;
struct VectorHasher {
    int operator()(const vector<int> &V) const {
        int hash = V.size();
        for(auto &i : V) {
            hash ^= i + 0x9e3779b9 + (hash << 6) + (hash >> 2);
        }
        return hash;
    }
};


int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> N >> M){
        vector<vector<int>> grid(M, vector<int>(4, 0));
        unordered_map<vector<int>, int, VectorHasher> freq;

        for(int i=0; i<M; i++){
            for(int j=0; j<4; j++){
                cin >> grid[i][j];
            }
            freq[grid[i]]++;

        }
        
        for(int i=0; i<N; i++){
            vector<int> planet(3);
            cin >> planet[0] >> planet[1] >> planet[2];
            bool found_plane = false;

            for(int j=0; j<M && not found_plane;j++){ //multiplicação de matriz de planos pelo planeta
                int col = 0;

                for(int k=0; k<3;k++){
                    col += grid[j][k]*planet[k];
                }

                if (col == grid[j][3]){ 
                    freq[grid[j]]++;
                    found_plane = true;
                }
            }
            
        }

        int ans = 0;
        for(auto p : freq){
            ans = max(ans, p.second);
        }

        cout << ans << endl;

    }


}