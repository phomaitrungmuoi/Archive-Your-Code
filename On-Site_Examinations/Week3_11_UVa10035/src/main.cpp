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
    int a, b;
    while(cin >>a >> b){
        if(a==0 &&  b== 0)
            break;
        int total = 0;
        while(a > 0 && b > 0){
            if(a%10 + b%10 >=10 || a%10 + b%10 == 1){
                total++;
            }
            a=a/10;
            b=b/10;
        }
        if(total == 0)
            cout << "No carry operation.\n";
            else if(total == 1)
            cout <<total << " carry operation.\n";
        else
            cout <<total << " carry operations.\n";
    }
    return 0;
}
