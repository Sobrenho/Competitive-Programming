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


long long num;
long long last;
vector<long long> fact;
int main()
{
    std::ios::sync_with_stdio(false);

    cin >> num;
    while(num != 0){
        
        num = abs(num);

        if(num == 1){
            cout << -1 << endl;
            cin >> num;
            
            continue;
        }

        fact = trial_division(num);

        last = fact[fact.size()-1];
        if(last == num || last == fact[0]){
            //É primo ou é potencia de primo
            cout << -1 << endl;
        }
        else{
            cout << last << endl;
        }
       
        cin >> num;
        
    }

    

}