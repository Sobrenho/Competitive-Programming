#include <bits/stdc++.h>
using namespace std;

#define ll long long


unordered_map<string, bool> hashmap;
ll N;
vector<bool> used;
string s;

void generatePermutations(vector<bool> used, string cur_string){
    //cout << "cur_string " << cur_string << endl;

    if(cur_string.length() == s.length()){
        if(!hashmap[cur_string]){
            cout << cur_string << endl;
        }
        hashmap[cur_string] = true;
        return;
    }

    for(int i=0; i<s.length(); i++){
        if(!used[i]){
            string new_s = cur_string + s[i];
            vector<bool> new_used = used;
            new_used[i] = true;
            generatePermutations(new_used, new_s);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);


    while(cin >> N){
        for(int i=0; i<N; i++){
            cin >> s;

            sort(s.begin(), s.end());
            used.assign(s.length(), false);
                    
            generatePermutations(used, "");

            cout << endl;
            hashmap.clear();
        }
    }

}