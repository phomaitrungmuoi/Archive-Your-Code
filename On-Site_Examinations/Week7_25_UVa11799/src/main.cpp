#include<bits/stdc++.h>
using namespace std;

#define FOR(i,a,b) for(int i = a; i <= b; i++)
#define ROF(i,a,b) for(int i = a; i >= b; i--)
#define all(x) x.begin(),x.end()
#define fi first
#define se second

#define ThaiAnhSo1VN ios_base::sync_with_stdio(false); cin.tie(NULL);

using str = string;
using ll = long long;
using vi = vector<int>;
using vll= vector<long long>;

const ll MOD = 1e9 + 7;

void solve(){

    int n;
    cin >> n;
    vll a(n);
    FOR(i,0,n-1){
        cin >>a[i];
    }
    sort(all(a));
    cout << a[n-1];
}
int32_t main(){

    ThaiAnhSo1VN

    int t = 1;
    int casse = 1;
    cin >> t;
    while(t--){
        cout<< "Case " <<casse <<": ";
        solve();
        cout << endl;
        casse++;
    }
    return 0;
}
