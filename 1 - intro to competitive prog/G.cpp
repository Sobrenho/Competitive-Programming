#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);


    int p, portas, left,right;

    cin >> portas;
    left = -1;right=-1;
    
    for (int i = 0; i < portas; i++) {
        cin >> p;
        if (p == 1) {
            right = i;
        } else { //p=0
            left=i;
        }
    }
    cout << min(left+1, right+1) << endl;
    
    
}