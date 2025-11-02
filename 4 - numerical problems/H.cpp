#include <bits/stdc++.h>
using namespace std;

int N;

int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;

    while(N != 0){

        long long ans = 0;
        for(int i=2; i < N/2+1; i++){
            ans += i * (N/i - 1);
        }

        cout << ans << endl;

        cin >> N;
    }

}