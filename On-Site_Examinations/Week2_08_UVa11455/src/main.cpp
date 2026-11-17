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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >>t;
    while(t--){
        vector<int> s;
        for(int i =0; i < 4; i++){
            int k;
            cin >> k;
            s.push_back(k);
        }
        if(s[0] == s[1] && s[1] == s[2] && s[2] == s[3]){
            cout << "square\n";
        }
        else
        if(s[0] == s[2] && s[3] == s[1]){
            cout << "rectangle\n";
        }
        else{
            sort(all(s));
            if( s[0] + s[1] > s[3]){
                cout << "quadrangle\n";
            }
            else{
                cout <<"banana\n";
            }
        }
    }
    return 0;
}
