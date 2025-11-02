#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);


    int qnt_exec, right0, right5, left0, left5, res;

    string num;
    
    cin >> qnt_exec;

    for (int k=0; k<qnt_exec; k++) {
        
        cin >> num;

        right0 = -1;
        right5 = -1;
        
        for (int i = num.size() - 1; i >= 0; i--) {
            if (right0 != -1 && num[i] == '5' || right0 != -1 && num[i] == '0') {
                left0 = i;
                res = (num.size() - right0 - 1) + (right0 - left0 - 1);
                break;
            }
            if (right5 != -1 && num[i] == '2' || right5 != -1 && num[i] == '7') {
                left5 = i;
                res = (num.size() - right5 - 1) + (right5 - left5 - 1);
                break;
            }
            if (num[i] == '0' && right0 == -1) {
                right0 = i;
            } else if (num[i] == '5' && right5 == -1) {
                right5 = i;
            }
        }


        cout << res << endl;
        
    }


    
}