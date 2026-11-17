#include<bits/stdc++.h>
#define fi first
#define se second
#define all(x) x.begin(),x.end()
using namespace std;

int main(){
    long long n;
    int t;
    cin >>t;
    while(t--){
        cin >>n;
        n *= 567;
        n /=9;
        n +=7492;
        n *= 235;
        n /= 47;
        n -= 498;
        n /=10;
        n = abs(n);
        cout << n % 10 <<"\n";
    }
}
