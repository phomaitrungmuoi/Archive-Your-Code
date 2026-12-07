#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int f;
        cin >> f;
        long long sum = 0, a, b, c;
        while(f--){
            cin >> a >> b >> c;
            sum += a * c; // size/animals * friendliness * animals
        }
        cout << sum << "\n";
    }
}
