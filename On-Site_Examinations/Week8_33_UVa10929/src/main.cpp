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

void solve(string s){
    int n = s.size();
    int le = 0, chan = 0;
    for(int i = 0; i < n; i+= 2){
        le += s[i] - 48;
    }
    for(int i = 1; i < n; i+= 2){
        chan += s[i] - 48;
    }
    if(abs(le - chan) == 0 || abs(le- chan) % 11 == 0){
        cout <<s <<" is a multiple of 11.\n";
    }
    else{
        cout <<s <<" is not a multiple of 11.\n";
    }
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t = 1;
    //cin >>t;
    string s;
    while(cin >>s && s != "0"){
        solve(s);
    }
    return 0;
}
