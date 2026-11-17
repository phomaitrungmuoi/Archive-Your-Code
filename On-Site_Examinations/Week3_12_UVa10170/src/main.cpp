#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    long long a, b;
    while(cin >>a >> b){
        while(b > 0){
            b = b - a;
            a++;
        }
        cout << a - 1 << endl;
    }
    return 0;
}
