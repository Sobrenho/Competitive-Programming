#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


ll getReverseSide(ll idx){
    return idx % 2 == 0? idx + 1 : idx-1;
}

const vector<string> faces = {"front", "back", "left", "right", "top", "bottom"};
vector<vector<ll>> color_faces;
vector<vector<vector<pair<ll,ll>>>> DP; //cube_idx, color -> vector of (cube_idx, face_idx)

string getFaceName(ll cube_idx, ll color){
    for(ll i=0;i<6;i++){
        if(color_faces[cube_idx][i] == color){
            return faces[i];
        }
    }
    return "void";

}



int main()
{
    std::ios::sync_with_stdio(false);

    ll N, color_face, case_count = 1;
    cin >> N;
    while(N != 0){
        color_faces.assign(N, vector<ll>(6));

        for(int i=0; i < N; i++){
            for(int j=0; j<6; j++){ //front, back, left, right, top, bottom
                cin >> color_face;
                color_face--; //0 based
                color_faces[i][j] = color_face;
            }
        }

        DP.assign(N, vector<vector<pair<ll,ll>>>(100, vector<pair<ll,ll>>())); //Estado: cor pra cima -> armazenado: torre com essa cor em cima
        
        
        for(ll j=0; j<6; j++){
            if(DP[N-1][color_faces[0][j]].empty()){
                DP[N-1][color_faces[0][j]].push_back({N-1, j});
            }
        }
        
        for(ll i=N-2; i>=0; i--){ 
            for(ll col=0; col<100; col++){
                DP[i][col] = DP[i+1][col];
            }
            
            set<ll> used;
            
            for(ll j=0; j<6; j++){
                if(used.find(color_faces[i][j]) != used.end()) continue;
                
                used.insert(color_faces[i][j]);

                

                if( DP[i+1][color_faces[i][getReverseSide(j)]].size() +1  > DP[i+1][color_faces[i][getReverseSide(j)]].size() ){
                    
                    vector<pair<ll,ll>> temp;
                    copy(DP[i+1][color_faces[i][getReverseSide(j)]].begin(), DP[i+1][color_faces[i][getReverseSide(j)]].end(), back_inserter(temp));
                    temp.push_back({i,j});
                    
                    DP[i][color_faces[i][j]] = temp;
                }
                
            }
        }

        
        ll  max_h_idx=0;
        ll max_h = 0;
        for(int color=0; color<100; color++){
            if((ll)DP[0][color].size() > max_h){
                max_h = (ll) DP[0][color].size();
                max_h_idx = color;
            }
        }
        
        cout << "Case #" << case_count++ << endl;

        cout << max_h << endl;

        reverse(DP[0][max_h_idx].begin(), DP[0][max_h_idx].end());

        for(auto cube: DP[0][max_h_idx]){
            cout << cube.first + 1  << " " << faces[cube.second] << endl;
        }
        
        cout << endl;
        cin >> N;
    }



}