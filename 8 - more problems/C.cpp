#include <bits/stdc++.h>
using namespace std;


struct Register{
    int instruction; 
    int size;
};


struct compRegister{
    bool operator()(Register const &r1, Register const &r2){
            return r1.size < r2.size ;
    }
};

string s;


int main()
{
    std::ios::sync_with_stdio(false);

    priority_queue<Register, vector<Register>, compRegister> heap;

    int time = 0;
    cin >> s;
    while(s != "#"){
        //split string in spaces then get 2 int 
        string token = s.substr(0, s.find(" "));
        heap.push(Register{atoi(token[0]), atoi(token[1])});
        
        cin >> s;
    }

    int K;
    cin >> K;
    
    for(int i=0; i<K; i++){
        Register r = heap.top();
        heap.pop();


        time = time + r.size;
        
        heap.push()
    }





}