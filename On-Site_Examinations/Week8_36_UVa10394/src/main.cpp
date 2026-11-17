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

int32_t main(){
    //ios_base::sync_with_stdio(0);
    //cin.tie(NULL);
    vector<bool> prime(20000000,true);
    prime[0] = false;
    prime[1] = false;
    vector<pair<int, int>>tp;
    tp.pb(make_pair(0,0));
    for(int i = 2; i <= sqrt(20000000); i++){
        if(prime[i])
        for(int j = i * i; j <= 20000000; j+=i){
            prime[j] = false;

        }
    }
    for(int i =5; i <=  20000001; i++){
        if(prime[i] && prime[i - 2]){
            tp.pb(make_pair(i - 2,i));
        }
    }
    int a;
    while(cin >> a){
        cout <<"("<<tp[a].fi <<", " << tp[a].se << ")\n";
    }
    return 0;
}
