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
    int n;
    while(cin >> n && n != 0){
            int g = 0;
        for(int i =1; i <= n; i++){
            for(int j = i+1; j <= n; j++){
                g+= fgcd(i,j);
            }
        }
    cout << g << endl;
    }
    return 0;
}
