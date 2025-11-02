#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios::sync_with_stdio(false);
    
    int qnt_exec, removed_chars, count_to_remove;
    string input;
    cin >> qnt_exec;



    for (int i=0; i<qnt_exec; i++) {
        cin >> input;
        unordered_map<char, int> freq_map(-1);

        int n = input.size();

        removed_chars = 0;
        count_to_remove = 0;
        for (int j = 0; j < n; j++) {
            if (freq_map[input[j]] == 2) {
                removed_chars += count_to_remove;
                count_to_remove = 0;
            }
        }
    }
}