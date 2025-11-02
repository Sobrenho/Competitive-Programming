#include <bits/stdc++.h>
using namespace std;

int n,k;

vector<bool> crivo(int n){
    vector<bool> is_prime(n+1, true);
    is_prime[0] = is_prime[1] = false;

    for(int i=2; (long long)i*i<=n; i++){
        if(is_prime[i]){
            for(long long j=i*i; j<=n; j+=i){
                is_prime[j] = false;
            }
        }
    }

    return is_prime;
}


vector<int> crivoReturnPrimes(int n){
    vector<int> primes;
    vector<bool> is_prime(n+1, true);
    is_prime[0] = is_prime[1] = false;

    for(int i=2; (long long)i*i<=n; i++){
        if(is_prime[i]){
            for(long long j=i*i; j<=n; j+=i){
                is_prime[j] = false;
            }
        }
    }
    for(int i=2; i<=n; i++){
        if(is_prime[i]) primes.push_back(i);
    }
    return primes;
}


vector<int> primes = crivoReturnPrimes(1e6);


vector<long long> trial_division4(long long n) {
    vector<long long> factorization;
    for (long long d : primes) {
        if (d * d > n)
            break;
        while (n % d == 0) {
            factorization.push_back(d);
            n /= d;
        }
    }
    if (n > 1)
        factorization.push_back(n);
    return factorization;
}


int main()
{
    std::ios::sync_with_stdio(false);

    bool found;

    while(cin >> n >> k){
        vector<int> v(n);
        for(int i=0 ; i<n; i++) cin >> v[i];


        vector<long long> factors = trial_division4(k);


        int i = factors.size(), pow_factor, factor;
        while(i--){
            factor = factors[i];
            pow_factor = factor;

            while(i > 0 && factor == factors[i-1]){
                pow_factor *= factors[i];
                i--;
            }

            found = false;
            for(auto value: v){
                if(pow_factor == value){
                    found = true;
                    break;
                }
            }

            if (not found){
                cout << "No" << endl;
                return 0;
            }

        }

        cout << "Yes" << endl;
        

    }

}