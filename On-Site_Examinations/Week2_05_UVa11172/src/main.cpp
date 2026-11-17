#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin, v.end
#define fi first
#define se second
using namespace std;

const int Sz = 1e5 + 5;
const int MOD = 1e9 + 7;
const int INF= 1e9;

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >>t;
    while(t--){
        int a, b;
        cin >>a >> b;
        if(a < b)
            cout <<"<\n";
        if( a> b)
            cout <<">\n";
        if(a == b)
            cout <<"=\n";
    }
    return 0;
}
