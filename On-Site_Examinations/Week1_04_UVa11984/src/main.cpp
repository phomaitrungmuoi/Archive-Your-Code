#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 1; i <= t; i++){
        double c, d;
        cin >> c >> d;
        printf("Case %d: %.2lf\n", i, c + d * 5.0 / 9.0);
    }
}
