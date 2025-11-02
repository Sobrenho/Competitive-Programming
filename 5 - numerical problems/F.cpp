#include <bits/stdc++.h>
using namespace std;

long long a,b;
vector<long long> factors_b;
bool divide= true;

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


int fact_pow (int n, int k) {
    int res = 0;
    while (n) {
        n /= k;
        res += n;
    }
    return res;
}


int main()
{
    std::ios::sync_with_stdio(false);
    
    while(cin >> a >> b){

        divide = true;
        factors_b = trial_division(b);

        int i=0, cur_prime = 0, power;
        while(i < factors_b.size()){
            cur_prime = factors_b[i];
            power = 1;
            while(i+1 < factors_b.size() && factors_b[i+1] == cur_prime){
                power++;
                i++;
            }

            if(fact_pow(a, cur_prime) < power){
                divide=false;
                break;
            }
            
            i++;
        }

        if(divide){
            cout << b << " divides " << a <<"!" << endl;
        }else{
            cout << b << " does not divide " << a <<"!" << endl;
        }

    }

}