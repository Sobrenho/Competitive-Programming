#include <bits/stdc++.h>
using namespace std;

int n = -1;
int contador,gap;
queue<int> input;


bool is_prime(int n){

    for (int i = 2; i*i <= n; i ++){
        if (n % i == 0){
            return false;
        }
    }

    return n >= 2;
}


int main()
{
    std::ios::sync_with_stdio(false);
    //Pegando input
    while (true){
        cin >> n;
        input.push(n);
        if (n == 0) {
            break;
        }
    }

    
    
    n = input.front();
    while (n != 0){
        gap = 0;
        
        if (is_prime(n)){
            cout << gap <<endl;
            input.pop();
            n = input.front();
            continue;
        }
        
        contador = 1;
        while(!is_prime(n + contador)){
            contador++;
        }

        gap = contador;
        contador = 1;
        while(!is_prime(n - contador)){
            contador++;
        }

        gap += contador;
        cout << gap << endl;
        

        input.pop();
        n = input.front();
    }


}