#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin(), v.end()
#define pb push_back
#define fi first
#define se second

using namespace std;
const int MOD = 1e9 + 7;
const int INF = 1e9;

signed main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(10,0);
        for(int i = 1; i <= n; i++){
            int on = i;
            while(on > 0){
                v[on%10]++;
                on = on/10;
            }
        }
        for(int i = 0; i <9; i++){
            cout <<v[i] <<" ";
        }
        cout << v[9] << endl;
    }
    return 0;
}
