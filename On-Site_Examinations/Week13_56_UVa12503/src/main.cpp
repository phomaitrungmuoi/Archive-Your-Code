#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> move(n + 1);
        int p = 0;
        for(int i = 1; i <= n; i++){
            string s;
            cin >> s;
            if(s == "LEFT") move[i] = -1;
            else if(s == "RIGHT") move[i] = 1;
            else{
                string as;
                int k;
                cin >> as >> k; // "SAME AS k"
                move[i] = move[k];
            }
            p += move[i];
        }
        cout << p << "\n";
    }
}
