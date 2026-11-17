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
    int c = 1;
    cin >>t;
    while(t--){
        vector<int> s;
        for(int i =0; i < 3; i++){
            int k;
            cin >> k;
            s.push_back(k);
        }
        sort(all(s));
        cout << "Case "<<c <<": " <<s[1] << endl;
        c++;
    }
    return 0;
}
