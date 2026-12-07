#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int n = s.size(), k = 1;
        for(; k < n; k++){
            if(n % k) continue;
            bool ok = true;
            for(int i = k; i < n && ok; i++)
                if(s[i] != s[i % k]) ok = false;
            if(ok) break;
        }
        cout << k << "\n";
        if(t) cout << "\n";
    }
}
