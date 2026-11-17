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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    while(cin >> s){
        if(s[0] == '0')
            break;
    int sum = 0;
    for(int i = 0; i < s.size(); i++){
        sum += s[i]-48;
    }
    int sum2 = sum % 10;
    sum = sum/10;
    sum2 += sum %10;
    if(sum2 > 10){
        int sum3 = sum2;
        sum2 = sum3%10;
        sum3= sum3/10;
        sum2 +=sum3 %10;
    }
    cout << sum2<< endl;
    }
    return 0;
}
