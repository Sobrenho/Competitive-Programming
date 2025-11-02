#include <bits/stdc++.h>
using namespace std;

long long N,a,b,k, d;

int gcd (int a, int b) {
    return b ? gcd (b, a % b) : a;
}

int main()
{
    std::ios::sync_with_stdio(false);
    cin >> N;

    while(N--){

        cin >> a >> b >> k;

        d = gcd(a,b);

        
        if(a/d <= k && b/d <= k){
            cout << 1 << endl;
        }
        else{
            cout << 2 << endl;
        }


    }

}