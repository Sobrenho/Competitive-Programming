#include <bits/stdc++.h>
using namespace std;

int main()
{
    int ans, num, d, x, alt;
    std::ios::sync_with_stdio(false);
    
    cin >> num;


    d = int(floor(log10(num))) + 1;

    if(d==1){
        cout << num << endl;
        return 0;
    }


    x = num;
    ans = 1;
    while(x > 0){
        ans *= x%10;
        x /= 10;
    }


    int m = 10;
    for(int j=0; j<d-1; j++){
        
        num = num - num%m - 1;
        alt = 1;
        x = num;
        while(x>0){
            alt *= x%10;
            x /=10;
        }

        m *= 10;

        ans = max(alt,ans);

    }

    
    cout << ans << endl;
    
}