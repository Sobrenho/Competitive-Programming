#include <bits/stdc++.h>
using namespace std;


unordered_map<char, int> alphabet(0);
vector<vector<pair<char,int>>> adj_list;
vector<bool> visited;
vector<char> res;
string s, prev_s;
int N=0;

void dfs(pair<char,int> v){
    visited[v.second] = true;
    for(pair<char,int> u: adj_list[v.second]){
        if(!visited[u.second]){
            dfs(u);
        }
    }
    res.push_back(v.first);
}


void topo_sort(){
    visited.assign(N+1, false);
    res.clear();
    
    for(pair<char,int> c: alphabet){
        if(!visited[c.second]){
            dfs(c);
        }
    }
    reverse(res.begin(), res.end());
}




int main()
{
    std::ios::sync_with_stdio(false);
    
    //Tem 1 a mais
    adj_list.push_back(vector<pair<char,int>>());
    
    cin >> prev_s;
    for(char c: prev_s){
        if(alphabet[c] == 0){ //valor default
            alphabet[c] = ++N;
            adj_list.push_back(vector<pair<char,int>>());
        }
    }

    while(true){

        cin >> s;
        if(s == "#") break;

        
        //completar alfabeto
        for(char c:s){
            if(alphabet[c] == 0){
                alphabet[c] = ++N;
                adj_list.push_back(vector<pair<char,int>>());
            }
            
        }

        int m = min(prev_s.length(), s.length());
        
        for(int i=0; i<m;i++){
            if(s[i] != prev_s[i]){ 
                adj_list[alphabet[prev_s[i]]].push_back(pair<char,int>(s[i],alphabet[s[i]]));
                break;
            }
        }

        prev_s = s;

    }

    topo_sort();

    for(int i=0; i<N; i++){
        cout << res[i];
    }

    cout << endl;

}