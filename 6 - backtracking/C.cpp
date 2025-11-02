#include <bits/stdc++.h>
using namespace std;

int N,M;
bool is_possible;
vector<pair<int, int>> pieces;


void showPieces(vector<int> places){
    for(int i=0; i<places.size(); i++){
        cout << places[i] << " ";
    }
    cout << endl;
}


void placePiece(vector<int> places, vector<bool> used, int place){

    for(int p=0; p<pieces.size(); p++){
        
        if(is_possible || place > N) return;

        if(!used[p]){
            if(pieces[p].first == places[place-1]){
                if(place == N && pieces[p].second == places[N+1]){
                    places[place] = pieces[p].second;
                    is_possible = true;
                    break;
                }
                vector<bool> new_used = used;
                new_used[p] = true;
                vector<int> new_places = places;
                new_places[place] = pieces[p].second;
                placePiece(new_places, new_used,  place+1);
            }

            else if(pieces[p].second == places[place-1]){
                if(place == N && pieces[p].first == places[N+1]){
                    places[place] = pieces[p].first;
                    is_possible = true;
                    break;
                }
                vector<bool> new_used = used;
                new_used[p] = true;
                vector<int> new_places = places;
                new_places[place] = pieces[p].first;
                placePiece(new_places, new_used,  place+1);
            }
        }



    }
    
}

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N != 0){
        cin >> M;
        pieces.clear();

        is_possible = false;
        vector<int> places(N+2);
        int x;
        cin >> x >>places[0];
        cin >> places[N+1] >> x;
        

        for(int i=0; i<M; i++){
            pair<int, int> p;
            cin >>p.first >> p.second;
            pieces.push_back(p);
        }

        vector<bool> used(M, false);

        placePiece(places, used, 1);

        if(is_possible){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }

        cin >> N;
    }
}

