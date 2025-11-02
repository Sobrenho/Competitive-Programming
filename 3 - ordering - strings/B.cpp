#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);

    int N, n, res;

    cin >> N;
    while(N--){
        cin >> n;
        vector<int> houses(n);

        for(int i=0; i<n;i++){
            cin >> houses[i];
        }

        sort(houses.begin(), houses.end());
        
        int med; 
  
        if(n%2){
            med = houses[floor(n/2)];
        }
        else{
            med = houses[n/2 -1];
        }
        
        int s=0;
        for(int i=0; i<n;i++){
            s += abs(med - houses[i]);
        }

        cout << s << endl;
    }

}