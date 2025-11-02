#include <bits/stdc++.h>
using namespace std;

unordered_map<string, int> alphabet;

int counter = 0;

void generate(string cur, char next, int tamanho){
    
    if(cur.size() == tamanho){
        alphabet[cur] = counter++;
        return;
    }

    for(char c=next; c<='z';c++){
        generate(cur + c, c+1, tamanho);
    }
    


    
}


int main()
{


    std::ios::sync_with_stdio(false);

    for(int i=0; i<=5; i++){
        generate("", 'a', i);

    }

    string s;

    while(cin >> s){

        int prev = 0;
        bool impossible=false;

        for(int i=0; i< s.size();i++){

            char c = s[i];

            if(prev >= c){
                impossible = true;
                break;
            }
            prev = c;
        }

        if(impossible){
            cout << 0 << endl;
            
        }else{
            cout << alphabet[s] << endl;
        }

    }

}