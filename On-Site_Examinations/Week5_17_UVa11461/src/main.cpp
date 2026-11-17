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
    int a, b;
    while(cin >>a>>b && a + b != 0){
        int res = 0;
        FOR(i,a,b){
            int x = sqrt(i);
            if(x *x == i){
                res++;
            }
        }
        cout << res << endl;
    }
    return 0;
}
