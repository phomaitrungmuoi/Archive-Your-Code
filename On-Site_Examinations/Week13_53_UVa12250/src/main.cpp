#include<bits/stdc++.h>
using namespace std;

int main(){
    map<string,string> lang = {
        {"HELLO","ENGLISH"},{"HOLA","SPANISH"},{"HALLO","GERMAN"},
        {"BONJOUR","FRENCH"},{"CIAO","ITALIAN"},{"ZDRAVSTVUJTE","RUSSIAN"}};
    string s;
    int cs = 0;
    while(cin >> s && s != "#"){
        auto it = lang.find(s);
        cout << "Case " << ++cs << ": " << (it == lang.end() ? "UNKNOWN" : it->second) << "\n";
    }
}
