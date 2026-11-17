#include<bits/stdc++.h>
using namespace std;

#define int long long
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define ROF(i,a,b) for(int i = a; i >= b; --i)
#define all(x) x.begin(),x.end()
#define fi first
#define se second

void solve(long long n){
    string s = bitset<32>(n).to_string();
    s = s.substr(s.find('1'));
    int res = 0;
    FOR(i,0,s.size()-1){
        if(s[i] == '1'){
            res++;
        }
    }
    cout <<"The parity of " << s <<" is " << res<< " (mod 2).\n";
}
signed main(){
    int t = 1;
    //cin >> t;
    int n;
    while(cin >>n&& n !=0){
        solve(n);
    }
    return 0;
}
