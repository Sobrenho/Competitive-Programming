#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll T,N,n;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;
    while(T--){
        cin >> N;
        vector<ll> preferences(N, -1);

        ll pref_last;
        ll pref_last_idx;
        unordered_set<ll> unique;
        vector<bool> taken(N, false);
        vector<ll> assignment(N, -1);
        

        for(int i=0;i < N; i++){
            cin >> preferences[i]; 
            preferences[i]--;

            unique.insert(preferences[i]);
        
            if(!taken[preferences[i]]){
                taken[preferences[i]] = true;
                assignment[i] = preferences[i];
            }
        }

        cout << unique.size() << endl;
    
        
        queue<ll> available;

        for(int i=0; i<N; i++){
            if(!taken[i]) available.push(i);
        }
        


        for(int i=0;i<N;i++){
            if(assignment[i] == -1){ // not assigned 

                if(available.size() == 1 && !taken[i]){ 
                    for(int j=0; j<N; j++){
                        if(assignment[j] == preferences[i]){
                            assignment[j] = i;
                            taken[i] = true;
                            break;
                        }
                    }
                    assignment[i] = preferences[i];
                    
                }else{
                    
                    ll p = available.front();
                    available.pop();

                    if(p == i){
                        available.push(p);
                        p = available.front();
                        available.pop();
                    }
                    
                    assignment[i] = p;
                    taken[p] = true;

                }
                
            }
        }
        
    

        for(int i=0; i<N; i++){
            cout << assignment[i]+1 << " ";
        }
        cout << endl;


    }



}