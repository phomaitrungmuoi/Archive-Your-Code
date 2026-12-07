#include<bits/stdc++.h>
using namespace std;

int main(){
    const string kb = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s;
    while(getline(cin, s)){
        for(char c : s){
            char l = tolower(c);
            size_t p = kb.find(l);
            if(p != string::npos && p >= 2) cout << kb[p - 2];
            else cout << c;
        }
        cout << "\n";
    }
}
