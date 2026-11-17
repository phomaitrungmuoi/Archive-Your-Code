#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define FOR(i,a,b) for(int i = a; i < b; i++)
#define fi first
#define se second

using str = string;
using vi = vector<int>;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    string s;
    int t;
    cin >>t;
    cin.ignore();
    map<char, int> mp;
    while(t--){
        getline(cin, s);
        for(auto x : s){
            if(x >= 'A' && x <= 'Z'){
                mp[x]++;
            }
            if(x >= 'a' && x <= 'z'){
                mp[x -32]++;
            }
        }
    }
    vector<pair<char,int>> vp;
    for(auto x : mp)
        vp.push_back(make_pair(x.fi,x.se));
    for(int i = 0; i < vp.size(); i++){
        int cap = 0;
        char let = 'Z';
        int pos = 0;
        for(int j =0; j <= vp.size(); j++){
            if(vp[j].se > cap){
                let = vp[j].fi;
                cap = vp[j].se;
                pos = j;
            }
            else if(vp[j].se == cap && vp[j].fi < let){
                let = vp[j].fi;
                pos = j;
            }
        }
        if(cap > 0){
            cout << let << " " <<cap <<"\n";
            vp[pos].se = -1;
        }
    }
}
