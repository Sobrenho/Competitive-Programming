#include <bits/stdc++.h>
using namespace std;

long long N;

map<long long, long long> csod_vals;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;

    //ordered something -> binary search pra saber onde o novo N se encaixa -> pego o termo k menor que ele e boto isso no i=k

    while(N != 0){

        long long ans = 0;


        auto it = csod_vals.lower_bound(N); // Maior elemento <= N no map

        //cout << "it: " << (it != csod_vals.end() ? it->first : -1) << endl;
        
        if(it != csod_vals.begin() && (it == csod_vals.end() || it->first != N)){ //Tem algum menor que N
            it--;
            cout << "it: " << (it != csod_vals.end() ? it->first : -1) << endl;
            ans = it->second;

            //Tá errado pq eu to calculando o CSOD parcial do número
            //Eu preciso de alguma forma utilizar o CSOD anterior e calcular o atual
            for(int i=it->first + 1; i<= N; i++){
                ans += i *(N/i - 1);
            }

            csod_vals[N] = ans;
            

        }
        else if(it != csod_vals.end() && it->first == N){ //Achou N no map
            cout << "it: " << (it != csod_vals.end() ? it->first : -1) << endl;
            ans = it->second;
        
        }else{ //Não tem menor que N no map
            cout << "Comeco do map" << endl;
            for(int i=2; i <= N; i++){
                ans += i * (N/i - 1);
            }

            csod_vals[N] = ans;
        }
        

        cout << ans << endl;

        //for(auto i: csod_vals){
        //    cout << i.first << " -> " << i.second << endl;
        //}
        cin >> N;
    }

}
