#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);
    string s;
    stack<char> order;

    cin >> s;
    

    for(char c:s){
        if (!order.empty() && order.top() == c){
            order.pop();
        }
        else{
            order.push(c);
        }
    }

    if(order.empty()){
        cout << "Yes" << endl;
    }else{
        cout << "No" << endl;
    }
}