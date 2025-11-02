#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


ll getReverseSide(ll idx){
    return idx % 2 == 0? idx + 1 : idx-1;
}

const vector<string> faces = {"front", "back", "left", "right", "top", "bottom"};
vector<vector<ll>> color_faces;
vector<vector<vector<vector<pair<ll,ll>>>>> DP; //cube_idx, up_face; stored: tower with this face up;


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

        //poderia guardar só anterior e próximo passo, mas assim é suficiente
        DP.assign(N, vector<vector<vector<pair<ll,ll>>>>(N, vector<vector<pair<ll,ll>>>(6, vector<pair<ll,ll>>())));
        
        for(int i=0; i<N; i++){
            for(int f=0; f<6; f++){
                DP[i][i][f].push_back({i, f});
            }
        }
       
        
    
        for(ll i=1; i < N; i++){ 

            for(int j=0; j<i; j++){
                for(int face = 0; face < 6; face++){
                    DP[i][j][face] = DP[i-1][j][face];
                }
            }


            for(int j=0; j<i; j++){
                for(int face = 0; face < 6; face++){
                    if(DP[i-1][j][face].empty()) continue;

                    for(ll fi=0; fi<6;fi++){
                        if(color_faces[i][fi] == color_faces[j][getReverseSide(face)]){
                            vector<pair<ll,ll>> candidate = DP[i-1][j][face];
                            candidate.insert(candidate.begin(), {i, fi});
                            if(candidate.size() > DP[i][i][fi].size()){
                                DP[i][i][fi] = move(candidate);
                            }
                        }
                    }
                    

                }
            }


        }

        
        
        cout << "Case #" << case_count++ << endl;

        vector<pair<ll,ll>> result;

        for(int i=0; i< N; i++){
            for(int j=0;j<N;j++){
                for(int f=0; f<6; f++){
                    if(DP[i][j][f].size() >  result.size()){
                        result = DP[i][j][f];
                    }
                }
            }
        }


        cout << result.size() << endl;

    
        for (int k = result.size()-1; k >= 0; --k) {
            cout << result[k].first + 1 << " " << faces[result[k].second] << "\n";
        }
        
        cout << endl;
        cin >> N;
    }



}