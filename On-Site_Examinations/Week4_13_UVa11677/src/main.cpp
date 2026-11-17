#include<bits/stdc++.h>

using namespace std;

#define int long long
#define fi first
#define se second
#define FOR(i,a,b) for(int i  =(a); i <= (b); i++)
#define all(v) v.begin(), v.end();

using vi = vector <int>;
using pii = pair<int,int>;

const int MOD = 1e9+7;

signed main(){
    int h1, m1, h2, m2;
    while(cin >>h1>> m1 >>h2 >>m2){
        if(h1 + h2 + m1 + m2 == 0)
            break;
        if(h2 < h1){
            cout << (23 - h1)*60 +(60 - m1)+ h2*60 + m2 << endl;
        }
        else if(h2 == h1){
            if(m2 <m1){
                cout << (23 - h1)*60 +(60 - m1)+ h2*60 + m2 << endl;
            }
            else{
                cout <<(h2 - h1)*60 +(m2 - m1) << endl;
            }
        }
        else{
            cout <<(h2 - h1)*60 +(m2 - m1) << endl;
        }
    }
    return 0;
}
