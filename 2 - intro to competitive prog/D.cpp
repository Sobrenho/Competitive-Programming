#include <bits/stdc++.h>
using namespace std;

//Incompleto

int main()
{
    std::ios::sync_with_stdio(false);

    unordered_map<int, string> hmap;

    string s;

    while (cin >>s){
        cin >>s;
        
        int sum = 0;
        
        for(char c:s){
            sum += tolower(c);
        }

        hmap[sum] = min(s, hmap[sum]);


        if (s == "#"){
            //printar todas as palavras que são necessárias

            hmap.clear();
        };
    }

}