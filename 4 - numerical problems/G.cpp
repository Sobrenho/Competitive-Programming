#include <bits/stdc++.h>
using namespace std;

int S;
int main()
{
    std::ios::sync_with_stdio(false);
    cin >> S;

    while(S--){
        int n;

        cin >> n;
        int h = n*(n-1)/2;


        cout << h + h*(n-2)*(n-3)/12 + 1 << endl;
    }
}