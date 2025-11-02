#include <bits/stdc++.h>
using namespace std;


int main()
{
    std::ios::sync_with_stdio(false);
    
    int N,M,Y,j, min_sum, go_right;
    
    while (cin >> N >> M >> Y){
        min_sum = 0;
        vector<int> function(N+1, -1);
        vector<int> aux_func(N);


        for (int i=0; i<M; i++){
            cin >> j >> function[j];
        }  

        copy(function.begin(), function.end(), aux_func.begin());

        for(int i=1; i<= N; i++){
            if (aux_func[i] == -1){
                go_right = i;
                while (aux_func[go_right] == -1){
                    go_right++;
                }

                if (aux_func[go_right] >= aux_func[i-1]){
                    aux_func[i] = aux_func[i-1];
                    min_sum += aux_func[i];
                }
                else{
                    aux_func[i] = aux_func[go_right];
                    min_sum += (aux_func[i] + aux_func[i-1])/2;
                }

            }
            else{
                if (aux_func[i] == aux_func[i-1]){
                    min_sum += aux_func[i];
                }
                else{
                    min_sum += (aux_func[i] + aux_func[i-1])/2;

                }
            }
        }

        if (min_sum > Y){
            cout << "N" << endl;
        }
        else{
            cout << "S";

            for (int i=0; i<=N; i++){
                if (function[i] == -1){
                    cout << aux_func[i] << " ";
                }
            }
            
            cout << endl;
        }
        

    }




}


// 3 <= 1 <= 10


//SUM especifica pra atingir
// Várias alavancas, com restrições de intervalo e tem que ser inteiro

