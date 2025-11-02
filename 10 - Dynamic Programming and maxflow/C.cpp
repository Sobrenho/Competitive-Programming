#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,h,r,l;
vector<vector<ll>> DP;

// total de horas dormidas é h
//entre 'l' e 'r' (inclusive) é um horário bom.
// pode dormir exatamente na hora a_i ou na hora a-i - 1
int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> n >> h >> l >> r){

        vector<ll> a(n);
        DP.assign(n, vector<ll>(h, -1));//criando a tabela 
        //Estado : horario atual e o número de dormidas até esse ponto. 
        // maximizar o número de vezes que o horário da dormida é bom
        
        for(int i=0; i<n;i++) cin >> a[i];
        

        ll t1 = (a[0]) % h;
        ll t2 = (h + a[0] - 1) %h;

        DP[0][t1] =  (l <= t1  && t1 <= r) ? 1: 0;
        DP[0][t2] =  (l <= t2 && t2 <= r) ? 1: 0;
        

        for(ll i=1; i<n; i++){
            for(ll j=0; j<h; j++){
                
                ll f1 = DP[i-1][(h + j - a[i]) % h];
                ll f2 = DP[i-1][(h + j - (a[i] - 1)) % h];

                if(f1 == -1 && f2 == -1)continue;
                
                DP[i][j] = max(f1, f2) + ((l <= j && j <= r) ? 1: 0);
            }
        }

        //for(int i=0; i<n; i++){
        //    for(int j=0; j<h; j++){
        //        cout << DP[i][j] << " ";
        //    }
        //    cout << endl;
        //}


        ll max_val = 0; 
        for(int j=0; j<h; j++){
            max_val = max(max_val, DP[n-1][j]);
        }
        
        cout << max_val << endl;
    }

}