#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);
    

    int grid_size;


    while (cin >> grid_size){
        vector<int> v(grid_size);
        vector<int> ending(grid_size);

        for (int i = 0; i < grid_size; i++) {
            cin >> v[i];
        }
        for (int i = 0; i < grid_size; i++) {
            cin >> ending[i];
        }


        int changes = 0;
        for (int i = 0; i < grid_size; i++) {
            int j = 0;
            while (ending[i] != v[j]) {
                if (v[j] == 100) {
                    j++;
                    continue;
                }

                j++;
                changes++;
            }

            v[j] = 100;
            
           
        }

        cout << changes << endl;

    }


}