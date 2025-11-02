#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    std::ios::sync_with_stdio(false);

    string s;
    while(cin >> s){
        //saber todos o total de vv's sequenciais possiveis.

        // para cada o vv o vv

        vector<ll> count_vv(s.size());
        count_vv[0] = 0;
        for(ll i=1; i<s.size(); i++){
            count_vv[i] = count_vv[i-1] + (s[i] == 'v' && s[i-1] == 'v'? 1: 0);
        }

        ll wow_factor = 0;

        for(int i=1; i<s.size(); i++){
            if(s[i] == 'o'){
                ll right = count_vv[s.size()-1] - count_vv[i-1];
                ll left = count_vv[i-1];

                wow_factor += left*right;
            }
        }

        cout << wow_factor << endl;
    }

}