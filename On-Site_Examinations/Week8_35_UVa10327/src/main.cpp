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

void solve(int n){
    vi a(n);
    for(int i =0; i < n; i++){
        cin >> a[i];
    }
    int res = 0;
    while(true){
        bool bubble = false;
        for(int i =1; i < n; i++){
            if(a[i- 1] > a[i]){
                swap(a[i], a[i - 1]);
                bubble = true;
                res++;
            }
        }
        if(!bubble)
            break;
    }
    cout <<"Minimum exchange operations : " << res << "\n";
}

int32_t main(){
    int t = 1;
    //cin >>t;
    int n;
    while(cin >> n){
        solve(n);
    }
    return 0;
}
