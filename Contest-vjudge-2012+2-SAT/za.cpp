#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int num_words, line_per_page, char_per_line;
    int cur_page, cur_line, cur_char;
    std::ios::sync_with_stdio(false);


    while (cin >> num_words >> line_per_page >> char_per_line) {     
        cur_page = 1, cur_line = 1, cur_char = 0;

        vector<string> words(num_words);

        for(int i = 0; i < num_words; i++) {
            cin >> words[i];

            if (cur_char + words[i].length() + 1 < char_per_line) {
                cur_char += words[i].length() + 1; // cabe com espaço na mesma linha

            }
            else if (cur_char + words[i].length() <= char_per_line){  // cabe sem espaço (== cpl) e exato com o espaço (== cpl - 1)
                cur_char = 0;
                cur_line++;

                if (cur_line > line_per_page) {
                    cur_page++;
                    cur_line = 1;
                }
            }
            else {
                cur_line++;
                cur_char = words[i].length() + 1;
                

                if (cur_line > line_per_page) {
                    cur_page++;
                    cur_line = 1;
                }
            }


        }

        if ( cur_char == 0 && cur_line == 1){
            cur_page--; // terminou vazio
        }   

        cout << cur_page << endl;
    }
}