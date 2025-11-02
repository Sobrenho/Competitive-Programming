#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);

    int qnt_exec,n;
    cin >> qnt_exec;

    for(int i = 0; i < qnt_exec; i++) {
        cin >> n;



        vector<int> v(n);
        for (int j = 0; j < n; j++) {
            cin >> v[j];
        }
        
        
        sort(v.begin(), v.end(), greater<int>());
        

        if(n == 1){
            if (v[0] == 1){
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }else if(v[0] - v[1] <= 1){
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
        

    }
    
}