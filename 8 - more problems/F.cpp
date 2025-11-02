#include <bits/stdc++.h>
using namespace std;

//teste

#define ll long long

ll q;

int main()
{
    
    std::ios::sync_with_stdio(false);

    

    while(cin >> q){

        stack<string> dreams;

        while(q--){
            string s;
            cin >> s;
            
            if(s == "Sleep"){
                string p;
                cin >> p;
                dreams.push(p);
            }
            else if(s == "Kick"){
                if(!dreams.empty()){
                    dreams.pop();
                }
            }else{
                //Test
                if(dreams.empty()){
                    cout << "Not in a dream" << endl;
                }else{
                    cout << dreams.top() << endl;
                }
            }
        }
    }
}