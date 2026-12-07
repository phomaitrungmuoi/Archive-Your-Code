#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int r;
        cin >> r;
        vector<int> v(r);
        for(auto &x : v) cin >> x;
        sort(v.begin(), v.end());
        int med = v[r / 2];
        long long sum = 0;
        for(auto x : v) sum += abs(x - med);
        cout << sum << "\n";
    }
}
