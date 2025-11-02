#include <bits/stdc++.h>
using namespace std;



int main()
{   
    int size,l,r, alberto, maxAlberto;
    std::ios::sync_with_stdio(false);
    
    
    
    while(cin >> size){

        maxAlberto = 0; 
        alberto = 0;
    

        deque<int> v(size); 
        
        
        for (int i = 0; i < size; i++) {
            cin >> v[i];
        }



        cout << maxAlberto << endl;

    }
}