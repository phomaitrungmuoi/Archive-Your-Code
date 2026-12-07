#include<bits/stdc++.h>
using namespace std;

int main(){
    map<char,char> mir = {
        {'A','A'},{'E','3'},{'H','H'},{'I','I'},{'J','L'},{'L','J'},{'M','M'},
        {'O','O'},{'S','2'},{'T','T'},{'U','U'},{'V','V'},{'W','W'},{'X','X'},
        {'Y','Y'},{'Z','5'},{'1','1'},{'2','S'},{'3','E'},{'5','Z'},{'8','8'}};
    string s;
    while(cin >> s){
        int n = s.size();
        bool pal = true, mirror = true;
        for(int i = 0; i < n; i++){
            if(s[i] != s[n - 1 - i]) pal = false;
            auto it = mir.find(s[i]);
            if(it == mir.end() || it->second != s[n - 1 - i]) mirror = false;
        }
        cout << s << " -- ";
        if(pal && mirror) cout << "is a mirrored palindrome.";
        else if(pal) cout << "is a regular palindrome.";
        else if(mirror) cout << "is a mirrored string.";
        else cout << "is not a palindrome.";
        cout << "\n\n";
    }
}
