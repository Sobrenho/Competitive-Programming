#include <bits/stdc++.h>
using namespace std;

int N, C;


//Caso 3 não bateu
int main()
{
    std::ios::sync_with_stdio(false);
    while(cin >> N >> C){
        int max  = 0;

        vector<int> v(N);
        for(int i=0; i<N; i++){
            cin >> v[i];
        }

        for(int i=0; i<N; i++){
            int sum = 0;
            
            for(int j=i+1; j<N ;j++){
                sum = v[j] - v[i];
    
                if(sum > max){
                    max = sum;
                }
            }
        }
        
        cout << max - C << endl;
    }

}