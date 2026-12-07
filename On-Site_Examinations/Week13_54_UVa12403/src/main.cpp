#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    long long sum = 0;
    while(t--){
        string op;
        cin >> op;
        if(op == "donate"){
            long long k;
            cin >> k;
            sum += k;
        }
        else cout << sum << "\n";
    }
}
