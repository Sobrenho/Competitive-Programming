#include <bits/stdc++.h>
using namespace std;

unordered_map<char, char> mirror = {
        {'A','A'}, {'M','M'}, {'E','3'}, {'H','H'}, {'I','I'}, {'J','L'}, {'L','J'}, 
        {'O','O'},{'S','2'}, {'T','T'}, {'U','U'}, {'V','V'},
        {'W','W'}, {'X','X'}, {'Y','Y'}, {'Z','5'}, {'1','1'}, {'2','S'},
        {'3','E'}, {'5','Z'}, {'8','8'}};

int main()
{
    std::ios::sync_with_stdio(false);

    string s;
    while(cin >> s){
        bool palindrome = true;
        bool mirrored = true;


        for (int i=0; i<s.length(); i++){
            if (s[i] != s[s.length()-1-i]){
                palindrome = false;
            }

            char left = mirror[s[i]];
            char right = mirror[s[s.length()-1-i]];

            if (left == '\0' or right == '\0' or left != mirror.at(right)){
                mirrored = false;
            }

        }

        

        if (palindrome){
            if (mirrored) cout << s << " -- is a mirrored palindrome." << endl;
            else cout << s << " -- is a regular palindrome." << endl;

        }
        else{
            if (mirrored) cout  <<s << " -- is a mirrored string." << endl;
            else cout << s << " -- is not a palindrome." << endl;
        }

        cout << endl;
    }

}