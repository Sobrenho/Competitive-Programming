#include <bits/stdc++.h>
using namespace std;



int N;
string s;
int sum;


int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;
    while(N--){
        cin >> s;

        sum = s[s.length()-1] == '9'? 1 : 0;
        int multiplier = 1;
        for(int i=s.length()-2; i >= 0; i--){
            sum += (s[i] - '0') * (multiplier);
            multiplier *= 10;
        }


        cout << sum << endl;

    }

}