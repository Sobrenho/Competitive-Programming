#include <bits/stdc++.h>
using namespace std;

string s;
string helper;
int n;
int main()
{
    std::ios::sync_with_stdio(false);
    cin >> s;

    while(s != "."){
       
        int j = 0;
        helper = ""; //aaaa
        for(int i = 0; i < (int)s.size(); i++){
            if(s[i] != helper[j]){
                helper.resize(i+1);
                copy(s.begin(), s.begin()+i+1, helper.begin());
                j=0;
            }else{
                j = (j+1)%helper.size();
            }

            cout << "helper: " << helper << endl;
        }

        n= s.size()/helper.size();

        cout << n << endl;

        cin >> s;
    }

}