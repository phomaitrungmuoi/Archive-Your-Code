#include<bits/stdc++.h>
using namespace std;

#define int long long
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

void solve(int n){
    vll a(n);
    int maxx = 0;
    int minn = LONG_LONG_MAX;
    FOR(i,0,n-1){
        cin >> a[i];
        if(a[i] > maxx)
            maxx = a[i];
        if(a[i] < minn)
            minn = a[i];
    }
    cout <<(maxx - minn)*2;
}
int32_t main(){

    ThaiAnhSo1VN

    int t;
    cin >>t;
    int n;
    while(t--){
        cin >>n;
        solve(n);
        cout << endl;
    }
    return 0;
}
