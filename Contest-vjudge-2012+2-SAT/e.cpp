#include <bits/stdc++.h>
using namespace std;

vector<int> dp(18, 0);

bool isValid(int n){
    int digits = log10(n) + 1;
    
    if (n % 10 == 4) {
        return false;
    }

    for (int i = 0; i < digits - 1; i++) {
        if ((n >> (i+1) % 10 == 1) && (n >> (i)) % 10 == 3) {
            return false;
        }
        else if (n >> (i+1) % 10 == 4){
            return false;
        }
    }

    return true;
}


int main()
{       
    int num, digitos, count;

    std::ios::sync_with_stdio(false);



    while(cin >> num){
        count = 0;
       for(int i=0; i <= num; i++){
            if (isValid(i)) {
                count++;
            }
       }
        cout << count << endl;
    }

}
