#include <bits/stdc++.h>
using namespace std;


struct node{
    vector<int> filhos;
    int pai;
    bool cheio;
};

int root = 1;
vector<node> nodes;
int N;

vector<bool> queriable(N+1, true);


bool esvaziar(int v, int prev){
    if(v == root){
        if (nodes[v].cheio){
            for(int f: nodes[v].filhos){
                if(f != prev){
                    nodes[f].cheio=true;
                }
            }
            nodes[v].cheio = false;
            return true;
        }
        return false;
    }

    if (esvaziar(nodes[v].pai, v) || nodes[v].cheio){
            for(int f: nodes[v].filhos){
                if(f != prev){
                    nodes[f].cheio=true;
                }
            }
            nodes[v].cheio = false;
            return true;
    }


    return false;

};


int main()
{
    std::ios::sync_with_stdio(false);
    int a,b, n_inst;

    cin >> N;

    nodes.reserve(N+1);
    for(int i=0; i<N+1; i++){
        nodes.push_back(node{vector<int>(), 0, false});
    }

    nodes[root].pai = root;

    //Criar Árvore
    for(int i=0; i< N-1; i++){
        cin >> a >> b;

        if (nodes[a].pai != 0){
            nodes[a].filhos.push_back(b);
            nodes[b].pai = a;
        }
        else{
            nodes[b].filhos.push_back(a);
            nodes[a].pai = b;
        }
    }
    


    
    cin >> n_inst;
    
    int v,inst;
    while(n_inst--){
        cin >> inst >> v;
        
        if(inst == 1){
            nodes[v].cheio = true;
        }
        else if(inst == 2){
            esvaziar(v, v);
        }
        else{
            int vert = v;
            while(!(vert == root)){
                if(nodes[vert].cheio){
                    cout << "1\n";
                    break;
                }
                vert = nodes[vert].pai;
            }
            if (vert == root){
                // todos vazios
                cout << (nodes[root].cheio ? "1":"0") << "\n"; 
            }
        }
                

    }



}