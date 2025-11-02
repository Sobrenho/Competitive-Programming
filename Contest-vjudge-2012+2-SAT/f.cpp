#include <bits/stdc++.h>
using namespace std;

//Talvez dê time limit

int main()
{   
    int N, A, B, C;
    int x,y;
  
    std::ios::sync_with_stdio(false);

    while (cin >> N >> A >> B >> C){
        A = A-1; B = B-1; C = C-1; 
        vector<int> aux (N,0);
        vector<vector<float>> city_graph(N, vector<float>(N, 0)); //grafo de adjacencia
        
        for (int i = 0; i < N-1; i++) {
            cin >> x >> y;
            x = x-1; y = y-1;


            city_graph[x][y] = 1;
            city_graph[y][x] = 1; 
            aux[x]++;
            aux[y]++;
        }

        for (int i=0; i<N; i++){
            for(int j=0; j < N; j++){
                if(i == B || i == C){
                    city_graph[i][j] = 0.0; 
                }
                else{
                    city_graph[i][j] = city_graph[i][j] / aux[i];
                }
            }
        }

        city_graph[B][B] = 1.0; //estados absorventes
        city_graph[C][C] = 1.0; //estados absorventes


        vector<float> prob(N, 0.0);
        prob[A] = 1.0; //estado inicial



        for (int i = 0; i < 100; i++) { //iteracoes
            vector<float> new_prob(N, 0.0);
            for (int j = 0; j < N; j++) {
                for (int k = 0; k < N; k++) {
                    new_prob[j] += prob[k] * city_graph[k][j];
                }
            }
            prob = new_prob;
        }


        cout << fixed << setprecision(6) << prob[B] << endl;

    }
    
}
