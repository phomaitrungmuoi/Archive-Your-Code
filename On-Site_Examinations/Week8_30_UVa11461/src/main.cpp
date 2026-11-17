#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i,a,b) for(int i = a; i < b; i++)
#define ROF(i,a) for(int i = a; i >= 0; i--)
#define all(x) x.begin(),x.end()
#define pb push_back
#define fi first
#define se second

using vi = vector<int>;
using pii = pair<int,int>;
using str =string;

void solve(int a, int b){
    int res = 0;
    FOR(i,a,b+1){
        int opp = sqrt(i);
        if(opp * opp == i){
            res++;
        }
    }
    cout << res <<"\n";
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t = 1;
    //cin >>t;
    int a, b;
    while(cin >>a >>b && a + b !=0){
        solve(a,b);
    }
    return 0;
}
