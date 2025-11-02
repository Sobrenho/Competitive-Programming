#include <bits/stdc++.h>
using namespace std;

//Don't know whats wrong

int main()
{
    std::ios::sync_with_stdio(false);
    float A, height, Yi, Xf, Yf, Xf_ant, Yf_ant;

    float res = INFINITY;
    int num_flaps, dist_bet_rods, height_rods;

    while (cin >> num_flaps >> dist_bet_rods >> height_rods){
    
        cin >> Yi >> Xf_ant >> Yf_ant; //primeira flap 

        for (int i = 0; i < num_flaps-1; i++) {
            cin >> Yi >> Xf >> Yf;

        
            //Caso 1 -> Não cair de uma flap para outra
            res = min(res, abs(Xf_ant - dist_bet_rods * (i%2)));


            //Caso 2 -> Não passar pelo meio das flaps
            A = abs(Xf_ant * Yf - Xf * Yf_ant  + 
                Xf * Yi - dist_bet_rods * (i%2)  * Yf +  
                dist_bet_rods * (i%2)* Yf_ant - Xf_ant * Yi);


            height = 2*A/ sqrt(pow(Xf - dist_bet_rods * (i%2), 2.0) + pow(Yf - Yi, 2.0));

            Xf_ant = Xf;
            Yf_ant = Yf;

            res = min(res, height);

        }

        cout << fixed << setprecision(2) << res << endl;
    }



}