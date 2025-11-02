#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll MAX_NUM =  1299709;


int main()
{
    std::ios::sync_with_stdio(false);
    
    vector<ll> primes;
    ll nsqrt = MAX_NUM;
    vector<char> is_prime(nsqrt + 2, true);
    for (ll i = 2; i <= nsqrt; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
            for (ll j = i * i; j <= nsqrt; j += i)
                is_prime[j] = false;
        }
    }

    ll n;

    cin >> n;

    while(n != 0){

        if(n == 2 || n==1299709){
            cout << 0 << endl;
            cin >> n;
            continue;
        }

        ll left = 0, right = primes.size()-1; 

        while(right - left > 1){
            ll m = (right + left) >> 1;

            if(primes[m] > n){
                right = m;
            }else if(primes[m] < n){
                left = m;
            }else{
                right = m;
                left = m;
            }


        }

        cout << primes[right] - primes[left] << endl;
        
        cin >> n;
    }
    

}