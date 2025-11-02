#include <bits/stdc++.h>
using namespace std;

int main()
{
    int qnt_exec;
    std::ios::sync_with_stdio(false);
    int n, k, x;
    
    cin >> qnt_exec;

    for(int i = 0; i < qnt_exec; i++) {
        cin >> n >> k;

        vector<int> mice(k);
        for (int j = 0; j < k; j++) {
            cin >> mice[j];
        }

        sort(mice.begin(), mice.end(), greater<int>());

  

        int saved = 0;
        int counter = 0;

        for (int j = 0; j < k; j++) {
            if (counter  < mice[j]) {
               counter += n - mice[j];
               saved++;
            } else {
                break;
            }
        }

        cout << saved << endl;
    }
    
}