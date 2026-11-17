#include<bits/stdc++.h>
using namespace std;

#define int long long
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define ROF(i,a,b) for(int i = a; i >= b; --i)
#define all(x) x.begin(),x.end()
#define fi first
#define se second

void solve(string s){
    if(s[1] == 'x'){
        cout << stoll(s,nullptr,16) << endl;
    }
    else{
        int n = stoi(s);
        stringstream ss;
        ss << uppercase << hex << n;
        cout << "0x" << ss.str() << endl;
    }
}
signed main(){
    int t = 1;
    //cin >> t;
    string s;
    while(cin >>s && s[0] != '-'){
        solve(s);
    }
    return 0;
}
