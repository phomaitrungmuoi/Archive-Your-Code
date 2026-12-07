#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    string line;
    cin >> t;
    getline(cin, line); // rest of first line
    getline(cin, line); // blank line
    while(t--){
        map<string,int> cnt;
        int total = 0;
        while(getline(cin, line) && !line.empty()){
            cnt[line]++;
            total++;
        }
        for(auto &x : cnt)
            printf("%s %.4lf\n", x.first.c_str(), 100.0 * x.second / total);
        if(t) printf("\n");
    }
}
