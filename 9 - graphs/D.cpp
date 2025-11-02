#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll T,x_start, x_end, y_start, y_end;

set<pair<pair<ll, ll>, pair<ll,ll>>> roads;

int main()
{
    std::ios::sync_with_stdio(false);


    cin >> T;
    
    while(T--){

        roads.clear();

        cin >> x_start >> y_start;
        pair<ll, ll> hangar = {x_start, y_start};
       
        double km=0;
        string newline;
        cin >> newline;
        while(newline != "\n"){
            
            cin >> x_start >> y_start >> x_end >> y_end
        

            if(roads.find({{x_start, y_start},{x_end, y_end}}) == roads.end()){
                roads.insert({{x_start, y_start},{x_end, y_end}});
                roads.insert({{x_end, y_end}, {x_start, y_start}});

                km += 2*sqrt((x_end - x_start)*(x_end - x_start) + (y_end - y_start)*(y_end - y_start))/1000;
                cout << km << endl;
            }

        }


        double horas = ceil(km/20);
        double min = ceil(60*(horas - floor(horas)));
        cout << floor(horas) << ":";

        min >= 10? cout << min : cout << 0 << min ;

        cout << endl;

    }

}