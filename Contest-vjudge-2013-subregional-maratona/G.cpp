#include <bits/stdc++.h>
using namespace std;

int inv_count(vector<int>l, vector<int> r= {}){
    if(!r.size()){
         r = l ;
        sort ( r . begin () , r . end () ) ;
    }
    int n = l.size();
    vector <int > v ( n ) , bit ( n ) ;
    vector < pair <int , int > > w ;
    for ( int i = 0; i < n ; i ++) w . push_back ({ r [ i ] , i +1}) ;
    sort ( w . begin () , w . end () ) ;
    for ( int i = 0; i < n ; i ++) {
        auto it = lower_bound ( w . begin () , w . end () , make_pair ( l [ i ] ,0) ) ;
        if ( it == w . end () or it->first != l [ i ]) return -1;
        v [ i ] = it-> second ;
        it -> second = -1;
    }
    int ans = 0;
    for ( int i = n -1; i >= 0; i --) {
    for ( int j = v [ i ] -1; j ; j -= j & - j ) ans += bit [ j ];
    for ( int j = v [ i ]; j < n ; j += j & - j ) bit [ j ]++;
    }
    return ans ;
}


int main()
{
    std::ios::sync_with_stdio(false);
    int L,C, x;

    while (cin >> L >> C){
        bool impossivel = false;
        vector<vector<int>> grid(L);


        for(int i=0; i<L; i++){
            int minimo = L*C+1; int maximo=0;
            for (int j=0; j < C; j++){
                cin >> x;
                grid[i].push_back(x);
                
                minimo = min(x, minimo);
                maximo = max(x, maximo);
            }
            if (maximo - minimo > C){
                impossivel = true;
            }
        }

        if (impossivel){
            cout << '*' << endl;
            continue;
        }

        int swap_count = 0;
        //Arruma as linhas
        vector<int> linhas_atuais(L);
        for (int i=0; i<L; i++){
            linhas_atuais[i] = grid[i].front()/C;
        }  


        swap_count += inv_count(linhas_atuais);


        //Depois arruma as colunas
        vector<int> colunas_atuais(C);
        for(int i=0; i<C; i++){
            colunas_atuais[i] = grid[0][i];
        }

    
       swap_count += inv_count(colunas_atuais);

       cout << swap_count <<endl;
    }
}