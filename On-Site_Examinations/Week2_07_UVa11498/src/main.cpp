#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin(), v.end()
#define fi first
#define se second
using namespace std;

const int Sz = 1e5 + 5;
const int MOD = 1e9 + 7;
const int INF= 1e9;

signed main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(NULL);

    int n;
    while(cin >> n){
            if(n == 0) break;
        int x0, y0;
        cin >>x0 >> y0;
        vector<pair<int,int>> p;
        for(int i = 0; i < n; i++){
            int k, l;
            cin >>k >>l;
            k -= x0;
            l -= y0;
            p.push_back(make_pair(k, l));
        }
        for(int i = 0; i < n; i++){
            if(p[i].fi < 0 && p[i].se < 0){
                cout <<"SO\n";
            }else
            if(p[i].fi < 0 && p[i].se >0){
                cout <<"NO\n";
            }else
            if(p[i].fi > 0 && p[i].se > 0){
                cout <<"NE\n";
            }else
            if(p[i].fi > 0 && p[i].se < 0){
                cout << "SE\n";
            }
            else{
                cout <<"divisa\n";
            }
        }
    }

    return 0;
}
