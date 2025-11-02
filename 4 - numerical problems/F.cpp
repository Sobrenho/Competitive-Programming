#include <bits/stdc++.h>
using namespace std;

int N,l,r;

long long digits_changedL, digits_changedR, sumL, sumR;
string num;
int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;

    while(N--){
        cin >> l >> r;


        num = to_string(l);
        digits_changedL = 0;
        sumL = 0;
        for(int i=0; i<(int)num.size(); i++){
            digits_changedL = digits_changedL * 10 + int(num[i] - '0');

            sumL += digits_changedL;

        }
    
        
        num = to_string(r);
        digits_changedR= 0;
        sumR = 0;
        for(int i=0; i<(int)num.size(); i++){
            digits_changedR = digits_changedR * 10 + int(num[i] - '0');

            sumR += digits_changedR;

        }

        cout << sumR - sumL << endl; 
        
  
    }

}