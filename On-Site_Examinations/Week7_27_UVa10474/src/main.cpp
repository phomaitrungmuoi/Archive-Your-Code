#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, q, cs = 0;
    while(cin >> n >> q && (n || q)){
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        sort(v.begin(), v.end());
        cout << "CASE# " << ++cs << ":\n";
        while(q--){
            int x;
            cin >> x;
            auto it = lower_bound(v.begin(), v.end(), x);
            if(it != v.end() && *it == x)
                cout << x << " found at " << it - v.begin() + 1 << "\n";
            else
                cout << x << " not found\n";
        }
    }
}
