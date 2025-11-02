#include <bits/stdc++.h>
using namespace std;

vector<bool> used;
vector<vector<int>> adj, adj_t;
vector<int> order, comp;
vector<int> portas;
vector<vector<int>> switch_portas;
int nvars, nswitches, nportas;


void dfs1(int v){
    used[v] = true;
    for (int u: adj[v]){
        if (!used[u])
            dfs1(u);
    }
    order.push_back(v);
}

void dfs2(int v, int cl){
    comp[v] = cl;
    for (int u: adj_t[v]){
        if (comp[u] == -1)
            dfs2(u,cl);
    }
}

bool solve_2SAT(){
    order.clear();
    used.assign(nvars, false);

    for (int i=0; i< nvars; i++){
        if(!used[i]) 
            dfs1(i);
    }

    comp.assign(nvars, -1);
    for (int i=0, j=0; i < nvars; i++){
        int v = order[nvars - i -1];
            if (comp[v] == -1){
                dfs2(v, j++);
            }
    }

    for (int i=0; i<nswitches; i++){
        if (comp[i] == comp[i+nswitches]){
            return false;
        }
    }
    return true;
}

int main()
{
    std::ios::sync_with_stdio(false);

    int t, x;

    cin >> nportas >> nswitches;

    nvars = 2*nswitches;

    vector<int> vars(nvars);
    
    adj.resize(nvars);
    adj_t.resize(nvars);
    comp.resize(nvars);
    switch_portas.resize(nportas+1);
    portas.resize(nportas+1);
    //Irrelevante a configuração inicial
    for (int p=1; p<nportas+1;p++){ 
        cin >> portas[p];
    }


    //Pega as associações de switch pra cada porta
    for (int s=0; s<nswitches;s++){
        cin >> t;
        for(int i=0; i<t;i++){
            cin >> x;
            switch_portas[x].push_back(s);
        }
    }

    //Itera pelas portas adicionando as clausulas no solver de SAT
    for(int p=1; p<nportas+1; p++){
        vector<int> s = switch_portas[p];

        if (portas[p] == 0){
            adj[s[0]].push_back(s[1]+nswitches);
            adj[s[1]].push_back(s[0]+nswitches);
            adj[s[0]+nswitches].push_back(s[1]);
            adj[s[1]+nswitches].push_back(s[0]);


            adj_t[s[1]+nswitches].push_back(s[0]);
            adj_t[s[0]+nswitches].push_back(s[1]);
            adj_t[s[1]].push_back(s[0]+nswitches);
            adj_t[s[0]].push_back(s[1]+nswitches);

        }else { // portas[p] = 1
            adj[s[0]].push_back(s[1]);
            adj[s[1]].push_back(s[0]);
            adj[s[0]+nswitches].push_back(s[1]+nswitches);
            adj[s[1]+nswitches].push_back(s[0]+nswitches);

            adj_t[s[1]].push_back(s[0]);
            adj_t[s[0]].push_back(s[1]);
            adj_t[s[1]+nswitches].push_back(s[0]+nswitches);
            adj_t[s[0]+nswitches].push_back(s[1]+nswitches);
        }

    }


    if(solve_2SAT()){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }

    
}



