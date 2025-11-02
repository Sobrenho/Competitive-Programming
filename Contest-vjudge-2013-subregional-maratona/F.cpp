#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);

    int N;
    while(cin >> N){
        int equilateros = 0;
        vector<int> v(N);
        //vector<bool> is_part_of_triangle(N, false);
        int goal = 0;
        for(int i=0; i<N;i++){
            cin >> v[i];
            goal += v[i];
        }

        goal /= 3;

        for(int p=0; p<N;p++){
            //if (is_part_of_triangle[p]) continue;
            
            int cur_sum = v[p];

            int points = 1;
            int x = p;
            for(int j=0; j<N; j++){
                
                x = (x+1)%N;

                cur_sum += v[x];

                if (cur_sum == goal){
                    //is_part_of_triangle[x] = true;
                    if(points == 2){
                        break;
                    }
                    points++;
                    cur_sum=0;
                }
                else if (cur_sum > goal){
                    break;
                }
            }
            if(points == 2 and cur_sum == goal){
                equilateros += 1;
            }
        }

        cout << equilateros/3 << endl;
    }

}