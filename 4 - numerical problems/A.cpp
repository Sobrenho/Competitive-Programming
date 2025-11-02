#include <bits/stdc++.h>
using namespace std;

int N, sum;
string s;
int main()
{
    std::ios::sync_with_stdio(false);

    cin >> N;

    for(int i=0; i<N;i++){
        unordered_map<char, int> hmap;

        cin >> s;
        sum = 0;
        for(char c : s){
            sum += c -'0';
            hmap[c]++;
        }

        if(hmap['0']> 0 && sum % 3 ==0 && (hmap['0'] > 1 || hmap['2'] > 0 || hmap['4'] > 0 ||  hmap['6'] > 0|| hmap['8'] > 0)){
            cout << "red" << endl;
        }
        else{
            cout << "cyan" << endl;
        }

    }
}