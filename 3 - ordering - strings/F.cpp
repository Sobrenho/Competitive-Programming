#include <bits/stdc++.h>
using namespace std;

int n;
string s;

int main()
{
    std::ios::sync_with_stdio(false);


    while(cin >> n >> s){
        unordered_map<string, int> hmap;
        for(int i = 0; i <= (int)s.size()-n; i++){
            string sub = s.substr(i, n);
            hmap[sub]++;
        }
       
        int res = 0;
        string res_s = " ";
        for(auto p: hmap){
            if(p.second > res){
                res = p.second;
                res_s = p.first;
            }    
        }

        cout << res_s << endl;

    }

}