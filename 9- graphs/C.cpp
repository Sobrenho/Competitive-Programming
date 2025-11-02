#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll w,l;

int main()
{
    std::ios::sync_with_stdio(false);


    while(cin >> w >> l){
        vector<ll> a(w-1);
        for(int i=0; i<w-1; i++){
            cin >> a[i];
        }

        ll sum=0;
        for(int i=0; i<l; i++) sum += a[i];
        
        ll min_val = sum;

        for(int i=l; i< w-1; i++){
            sum = sum - a[i-l] + a[i];
            min_val = min(min_val, sum);
        }

        cout << min_val << endl;

    }

}