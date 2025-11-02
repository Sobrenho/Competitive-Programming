#include <bits/stdc++.h>
using namespace std;

#define ll long long
int N, n;

long long maximum;

//vector<ll> beauty(0);
vector<ll> v;
pair<ll, ll> cur_best;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N--){
        cin >> n;
        
        if(n == 1){
            cout << 0 << endl;
            continue;
        }
        
        v.resize(n);
        //beauty.resize(n);
        for(int i=0; i<n; i++){
            cin >> v[i];
        }

        if(v[0] > v[1]){
            cur_best.first = v[1];
            cur_best.second = v[0];
        }
        else{
            cur_best.first = v[0];
            cur_best.second = v[1];
        }


        cout  << 0  << " " << v[0]%v[1] + v[1]%v[0] << " ";
        //beauty[1] = v[0]%v[1] + v[1]%v[0];

        for(int i=2; i<n; i++){
            if(v[i] > cur_best.second){
                cur_best.first = cur_best.second;
                cur_best.second = v[i];
            }
            else if(v[i] > cur_best.first && v[i] != cur_best.second){
                cur_best.first = v[i];
            }
            else if(cur_best.second % v[i] > cur_best.second % cur_best.first){
                cur_best.first = v[i];
            }

            cout << cur_best.first % cur_best.second + cur_best.second % cur_best.first << " ";
        }

        cout << endl;

    }
    

}