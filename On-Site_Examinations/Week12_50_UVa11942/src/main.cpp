#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    cout << "Lumberjacks:\n";
    while(t--){
        vector<int> v(10);
        for(auto &x : v) cin >> x;
        bool up = is_sorted(v.begin(), v.end());
        bool down = is_sorted(v.rbegin(), v.rend());
        cout << (up || down ? "Ordered" : "Unordered") << "\n";
    }
}
