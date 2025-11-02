#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);

    int A,B,C;
    char res;

    while(cin >> A >> B >> C){
        vector<int> v(2);

        v[A]++;
        v[B]++;
        v[C]++;
        
        if (v[A] == 3){
            res = '*';
        }else if (v[A] == 2){
            res = (v[B]==1? 'B':'C');
        }
        else{
            res = 'A';
        }
    
        cout << res << endl;
    } 

    
}