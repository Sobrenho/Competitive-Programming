#include <bits/stdc++.h>
using namespace std;



bool isPrime(int x) {
    for (int d = 2; d * d <= x; d++) {
        if (x % d == 0)
            return false;
    }
    return x >= 2;
}

long long N, num, k;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;

    while(N--){
        cin >> num >> k;
        
        if(k == 1){
            //Checar se num é primo 
            if(isPrime(num)){
                cout << "YES" << endl;
                continue;
            }
        }
        //Edge case no 1 gerando 11
        if(k == 2 && num==1){
             cout << "YES" << endl;
             continue;
        }

        cout << "NO" << endl;

    }

}