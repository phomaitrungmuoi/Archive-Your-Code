#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int n;
    while(cin >> n && n){
        int cnt[101] = {0};
        for(int i = 0; i < n; i++){
            int x;
            cin >> x;
            cnt[x]++;
        }
        bool first = true;
        for(int age = 1; age <= 100; age++)
            while(cnt[age]--){
                if(!first) cout << ' ';
                cout << age;
                first = false;
            }
        cout << '\n';
    }
}
