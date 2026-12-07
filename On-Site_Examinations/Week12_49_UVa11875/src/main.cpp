#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 1; i <= t; i++){
        int n;
        cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        cout << "Case " << i << ": " << v[n / 2] << "\n"; // ages already sorted
    }
}
