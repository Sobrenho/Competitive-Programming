#include <bits/stdc++.h>
using namespace std;

int N,n;
vector<int> v;
bool has_one, has_diff_one;
int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N--){
        has_diff_one = false;
        has_one = false;
        cin >> n;
        v.resize(n);
        for(int j=0; j< n; j++){
            cin >> v[j];
            if(v[j] == 1) has_one = true;
        }

        if(!has_one){
            cout << "YES" << endl;
            continue;
        }

        sort(v.begin(), v.end());


        for(int j=0; j< n-1; j++){
            if (v[j+1] - v[j] == 1){
                has_diff_one = true;
                break;
            }
        }

        if(has_diff_one){
            cout << "NO" << endl;
            continue;
        }

        cout << "YES" << endl;
    }

}