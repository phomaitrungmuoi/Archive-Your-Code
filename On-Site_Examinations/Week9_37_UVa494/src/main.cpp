#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define FOR(i,a,b) for(int i = a; i < b; i++)

using str = string;
using vi = vector<int>;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t = 1;
    //cin >>t;
    str s;
    long long num = 0;
    bool check = true;
    while(getline(cin, s)){
        for(auto x : s){
            if((x >= 'A' &&x <= 'Z')||(x >='a' && x <='z')){
                if(check){
                    num++;
                    check = false;
                }
            }
            else{
                check = true;
            }
        }
        cout <<num <<"\n";
        num = 0;
        check = true;
    }
}
