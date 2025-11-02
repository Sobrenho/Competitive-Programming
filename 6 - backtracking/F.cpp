#include <bits/stdc++.h>
using namespace std;

string s;
int N;
bool possible;
int main()
{
    std::ios::sync_with_stdio(false);

    cin >> s;

    while(s != "end"){
        N=0;

        //pega todas as combinações de presses da primeira linha ou escolhe todos da linha de baixo que desligam a linha de cima

        //checa a proxima linha para determinar onde vai desligar as luzes

        //O valor das outras entradas é output direto dessa escolha de primeira linha
        

        if(N > 100 || !possible)
            N = -1;
        
        cout << s << " " << N; 

        cin >> s;
    }

    

}