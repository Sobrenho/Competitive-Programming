#include <bits/stdc++.h>
using namespace std;

int N, n, pleasant_pairs;
vector<int> v;

int main(){

    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N--){
        pleasant_pairs = 0;
        cin >> n;
        v.resize(n+1);

        for(int i=1; i<=n;i++){
            cin >> v[i];
        }

        for(int i=1; i<=n; i++){
            
            int k = i/v[i] + (v[i] - i%v[i]);//O quanto falta pra i ser múltiplo de v[i]
            
            while(k <= n){
                if(i < k && v[i]*v[k] == i+k){
                    pleasant_pairs++;
                }
                k += v[i];
            }

        }
        
        cout << pleasant_pairs << endl;
    }

}