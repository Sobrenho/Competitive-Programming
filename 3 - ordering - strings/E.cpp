#include <bits/stdc++.h>
using namespace std;


unordered_map<char, int> letters;
string s1, s2;
vector<char> inter;


int main()
{
    std::ios::sync_with_stdio(false);

    while(cin >> s1 >> s2){

        for(char c: s1){
            letters[c]++;
        }

        for(char c: s2){
            if(letters[c] > 0){
                letters[c]--;
                inter.push_back(c);
            }
        }

        sort(inter.begin(), inter.end());


        for(int i=0; i<inter.size(); i++){
            cout << inter[i];
        }

        cout << endl;

        inter.clear();
        letters.clear();
    }

}