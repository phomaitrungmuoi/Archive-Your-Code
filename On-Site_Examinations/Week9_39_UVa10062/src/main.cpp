#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    bool first = true;
    while(getline(cin, s)){
        int cnt[128] = {0};
        for(unsigned char c : s)
            if(c >= 32 && c < 128) cnt[c]++;
        vector<pair<int,int>> v; // (count, -ascii)
        for(int i = 32; i < 128; i++)
            if(cnt[i]) v.push_back({cnt[i], -i});
        sort(v.begin(), v.end());
        if(!first) cout << "\n";
        first = false;
        for(auto x : v) cout << -x.second << " " << x.first << "\n";
    }
}
