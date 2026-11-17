#include<bits/stdc++.h>
using namespace std;

#define int long long
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define ROF(i,a,b) for(int i = a; i >= b; --i)
#define all(x) x.begin(),x.end()
#define fi first
#define se second

void solve(long long n){
    string s ="";
    if( n == 0 )
        s = "0";
    while(n >0){
        s += char(n % 3 + '0');
        n /= 3;
    }
    reverse(all(s));
    cout << s << endl;
}
signed main(){
    int t = 1;
    //cin >> t;
    int n;
    while(cin >>n&& n >=0){
        solve(n);
    }
    return 0;
}
