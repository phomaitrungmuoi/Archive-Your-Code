#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 1; i <= t; i++){
        string s1, s2;
        cin >> s1 >> s2;
        long long a = stoll(s1, nullptr, 2), b = stoll(s2, nullptr, 2);
        cout << "Pair #" << i << ": ";
        if(__gcd(a, b) > 1) cout << "All you need is love!\n";
        else cout << "Love is not all you need!\n";
    }
}
