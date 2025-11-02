#include <bits/stdc++.h>
using namespace std;

int a, b, c;

int main()
{
    std::ios::sync_with_stdio(false);
    int tests;

    cin >> tests;

    vector<vector<int>> votes(tests, vector<int>(3, 0));


    for (int i = 0; i < tests; i++) {
        cin >> a >> b >> c;


        votes[i][0] = max(0, max(b-a + 1, c-a + 1));
        votes[i][1] = max(0, max(a-b + 1, c-b + 1));
        votes[i][2] = max(0, max(a-c + 1, b-c + 1));
    } 


    for (int i=0; i<tests;i++){
        cout << votes[i][0] << " " << votes[i][1] << " " << votes[i][2] << endl;
    }
}