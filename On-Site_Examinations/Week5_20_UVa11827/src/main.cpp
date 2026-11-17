#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define FOR(i,a,b) for(int i = a; i <= b; ++i)
#define all(x) x.begin(),x.end()
#define ROF(i,a,b) for(int i = a; i >= b; --i)
using vi = vector<int>;

int fgcd(int a, int b){
    return b ? fgcd(b,a%b) : a;
}

signed main(){
    int t;
    cin >>t;
    cin.ignore();
    while(t--){
        string s;
        getline(cin, s);
        vi a;
        int l = 0, r = 1;
        for(int i = 0; i < s.size(); i++){
            int num = 0;
            if(s[i] == ' '){
                r = i;
                for(int j = l; j < r; j++){
                    num*=10;
                    num += (s[j] - 48);
                }
                a.push_back(num);
                l = r + 1;
            }
            if(i  == s.size() - 1){
                for(int j = l; j < s.size(); j++){
                        num*=10;
                     num += (s[j] - 48);
                }
                a.push_back(num);
            }
        }
        int res = 0;
        for(int i = 0; i < a.size() - 1; i++){
            for(int j = i + 1; j < a.size(); j++){
                if(__gcd(a[i], a[j]) > res)
                    res = __gcd(a[i], a[j]);
            }
        }
        cout <<res << endl;
    }
    return 0;
}
