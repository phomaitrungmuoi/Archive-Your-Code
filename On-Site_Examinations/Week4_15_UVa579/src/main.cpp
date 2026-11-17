#include<bits/stdc++.h>

using namespace std;

#define int long long
#define fi first
#define se second
#define FOR(i,a,b) for(int i  =(a); i <= (b); i++)
#define all(v) v.begin(), v.end();

using vi = vector <int>;
using pii = pair<int,int>;

const int MOD = 1e9+7;

signed main(){
    long double h, m;
    int h1;
    char s;
    while(cin >>h1 >> s >>m){
            if(h1 ==0 && m == 0)
                break;
        h1 = h1%12;
        h=h1;
        h = h * 5;
        h += m/12;
        if(abs(h-m)*6 >=180){
            cout <<fixed <<setprecision(3) << 360 - abs(h-m)*6 <<endl;
        }
        else
            cout <<fixed <<setprecision(3) <<abs(h-m)*6<<endl;
    }

}
