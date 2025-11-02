#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);

    int qnt_exec, count0 = 0, count1 = 0;


    cin >> qnt_exec;
    string input;

    for (int i = 0; i < qnt_exec; i++) {
        cin >> input;    

        count0=0, count1=0;
        for (char c : input){
            if (c == '0') {
                count0++;
            } else if (c == '1') {
                count1++;
            }
        }

        if (count0 == count1) {
            cout << count0-1 << endl;
        } else {
            cout << min(count0, count1) << endl;
        }
    }
    
}