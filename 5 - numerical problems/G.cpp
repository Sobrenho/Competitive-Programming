#include <bits/stdc++.h>
using namespace std;

vector<long long> trial_division(long long n) {
    vector<long long> factorization;
    while (n % 2 == 0) {
        factorization.push_back(2);
        n /= 2;
    }
    for (long long d = 3; d * d <= n; d += 2) {
        while (n % d == 0) {
            factorization.push_back(d);
            n /= d;
        }
    }
    if (n > 1)
        factorization.push_back(n);
    return factorization;
}


long long N;

vector<long long> factors;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N != 0){
        factors = trial_division(N);
        
        //Na primeira andada ele liga todas, então vai ficar ligado só as com numeros pares de potencias
        if(factors.size() % 2 == 0){
            cout << "yes"  << endl;
        }
        else{
            cout << "no" << endl;
        }

        cin >> N;
    }

}