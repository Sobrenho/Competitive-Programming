#include <bits/stdc++.h>
using namespace std;

int n,i, max_win, val, sum;
vector<int> v;
int main()
{
    std::ios::sync_with_stdio(false);
    

    cin >> n;
    while (n != 0){
        max_win = 0;
        sum = 0;
        for (i = 0; i < n; i++) {
            cin >> val;
            if (val < 0){
                sum = 0;
            }
            else{
                sum += val;
                if (sum > max_win) {
                    max_win = sum;
                }
            }
        }
        v.push_back(max_win);
        cin >> n;
    } 

    for (i=0; i < v.size(); i++) {
        if (v[i] == 0) {
            cout << "Losing streak." << endl;
        }
        else{
            cout << "The maximum winning streak is " << v[i] << "." << endl;
        }
    }
}