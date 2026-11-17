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
    int a, b;
    while(cin >>a >>b){
            if(a == -1 && b == -1)
                break;
        if(abs(a - b) >= 50){
            cout << 100 - abs(a-b)<<endl;
        }
        else
            cout <<abs(a-b)<<endl;
    }
}
