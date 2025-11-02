#include <bits/stdc++.h>
using namespace std;

#define ll long long

int T,N;
bool possible;
vector<ll> a;
vector<ll> b;
ll x;

bool go(int i, vector<ll> a){

    if(i < 0) return false;

    if(a[i] != b[i]){
        if(i > 0){
            if(a[i-1] != b[i-1]){
                vector<ll> new_a = a;
                go(i-1, new_a);
            }
            else{
                a[i] ^= a[i+1];
            }  
        } 
    }
    go(i-1, a);
}


int main()
{
    std::ios::sync_with_stdio(false);

    cin >> T;
    while(T--){

        cin >> N;

        possible = false;

        vector<ll> a(N);
        vector<ll> b(N);
        for(int i=0; i<N; i++){
            cin >> x;
            a.push_back(x);
        }
        for(int i=0; i<N; i++){
            cin >> x;
            b.push_back(x);
        }


        if(a[N-1] != b[N-1]){
            cout << "NO" << endl;
            continue;
        }

        go(N-1, a);

        if(possible){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }

    }

}