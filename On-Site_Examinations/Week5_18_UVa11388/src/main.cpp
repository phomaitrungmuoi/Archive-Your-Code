#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define ROF(i,a,b) for(int i = a; i >= b; --i)
using vi = vector<int>;

int fgcd(int a, int b){
    return b ? fgcd(b,a%b) : a;
}

signed main(){
    int t;
    cin >>t;
    while(t--){
        int a, b;
        cin >>a >>b;
        if(b % a != 0)
            cout << -1 << endl;
        else
            cout << a<< " " <<b << endl;
    }
    return 0;
}
