#include<bits/stdc++.h>
using namespace std;

#define int long long
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define ROF(i,a,b) for(int i = a; i >= b; --i)
#define all(x) x.begin(),x.end()
#define fi first
#define se second

void solve(){
    int n;
    cin >> n;
    string x1 = bitset<32>(n).to_string();
    x1 = x1.substr(x1.find('1'));
    int b1 = 0, b2 = 0;
    FOR(i,0,x1.size() - 1){
        if(x1[i] == '1')
            b1++;
    }
    int x = stoll(to_string(n),nullptr,16);
    string x2 = bitset<32>(x).to_string();
    x2 = x2.substr(x2.find('1'));
    FOR(i,0,x2.size() - 1){
        if(x2[i] == '1')
            b2++;
    }
    cout << b1 <<" " <<b2 <<endl;
}
signed main(){
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
