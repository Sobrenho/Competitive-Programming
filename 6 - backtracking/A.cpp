#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll N;


int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> N){
        stack<pair<ll, ll>> solutions;

        for(ll i=2*N, j=2*N; i > N; i--){ 
            while(i*j <= (i+j)*N){
                if(i*j == (i+j)*N){
                    solutions.push(pair<ll,ll>(j,i));
                }
                j++;
            }
        }
        
        cout << solutions.size() << endl;
        while(!solutions.empty()){
            pair<ll, ll> p = solutions.top();
            cout << "1/" << N << " = 1/" << p.first << " + 1/" << p.second << endl;
            solutions.pop();
        }

    }


}