#include <bits/stdc++.h>
using namespace std;

int main()
{

    std::ios::sync_with_stdio(false);
    int N, n;

    cin >> N;

    for(int i=0; i<N; i++){
        cin >> n;
        int count=0;
        vector<int> v(n);
        unordered_map<int,int> hash;

        for(int j=0; j<n; j++){
            cin >> v[j];
            hash[v[j]-j]++;
        }

       for(pair<int,int> k:hash){
            count += k.second * (k.second - 1)/2;
       }

       cout << count << endl;

       hash.clear();
       v.clear();
    }

} 