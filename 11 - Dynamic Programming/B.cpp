#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll N;

int main()
{
    std::ios::sync_with_stdio(false);


    cin >> N;

    while(N != 0){

        ll max_seq=0;
        ll cur_seq=0;
        ll val, next_val;

        cin >> val;

        val < 0? cur_seq =0, max_seq=0 : cur_seq=val, max_seq=val;
        for(int i=1; i<N; i++){
            cin >> next_val;
            cur_seq += next_val;

            if(cur_seq > max_seq){
                max_seq = cur_seq;
            }
            
            if(cur_seq < 0){
                cur_seq=0;
            }
            
        }

        if(max_seq > 0){
            cout << "The maximum winning streak is " << max_seq << "." << endl;
        }else{
            cout << "Losing streak." << endl;
        }

        cin >> N;
    }
}