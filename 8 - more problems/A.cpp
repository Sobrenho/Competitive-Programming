#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string s0, s1;
ll T;
int main()
{
    std::ios::sync_with_stdio(false);
    cin >> T;
    
    int caso = 1;
    while(caso <= T){

        cin >> s0 >> s1;


        ll countQuestionMark, count0s0, count0s1, count1s0, count1s1;

        for(int i=0; i<s0.size(); i++){
            if(s0[i] == '1'){
                count1s0++;
            }else if(s0[i] == '0'){
                count0s0++;
            }else{
                countQuestionMark++;
            }

            if(s1[i] == '1'){
                count1s1++;
            }else{
                count0s1++;
            }
        }

        if(count0s1 > count0s0 + countQuestionMark){
            cout << "Case " << caso << ": " << -1 << endl;
        }

        ll err = 0;
        bool canSwitch0, canSwitch1;
        
        for(int i=0;i<s1.size();i++){
            
            if(s1[i] != s0[i]){
                err++;
            }
        }

        
        cout << "Case " << caso << ": " << err << endl;
        caso++;
    }


}