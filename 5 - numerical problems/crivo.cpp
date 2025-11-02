#include <bits/stdc++.h>
using namespace std;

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

vector<long long> crivo_ret_primes(int n){
    vector<bool> is_prime(n+1, true);
    vector<long long> primes;
    is_prime[0] = is_prime[1] = false;

    for(int i=2; (long long)i*i<=n; i++){
        if(is_prime[i]){
            for(long long j=i*i; j<=n; j+=i){
                is_prime[j] = false;
            }
            primes.push_back(i);
        }
    }

    return primes;
}


vector<bool> primes = crivo(1e6);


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



}