#include <bits/stdc++.h>
using namespace std;

#define ll long long 


ll T, N;


int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;
    while(T--){
        cin >> N;
        
        if (N == 1){
            cout << 0 << endl;
            continue;
        }

        vector<ll> v(N);

        for(ll i=0; i<N; i++){
            cin >> v[i];
        }

        ll height = 1;

        ll parent = 1;

        ll children = 1;


        ll prev = v[1];

        for(ll i=2; i<N; i++){
            if(parent == 1 && v[i] < prev){
                height++;
                parent = children;
                children = 1;
            }
            else if(v[i] > prev){
                children++;
            }else{
                parent--;
            }
            prev = v[i];
        }
        
        cout << height << endl;
    }

}