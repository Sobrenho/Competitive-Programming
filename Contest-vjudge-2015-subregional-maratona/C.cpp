#include <bits/stdc++.h>
using namespace std;

int A,B;

int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> A >> B){
        if(A == B){
            cout << A << endl;
        }
        else{
            cout << max(A,B) << endl;
        }
    }

}