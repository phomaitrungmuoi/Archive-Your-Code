#include<bits/stdc++.h>
using namespace std;

int main(){
    unordered_map<string,string> dict;
    string line;
    while(getline(cin, line) && !line.empty()){
        stringstream ss(line);
        string en, fo;
        ss >> en >> fo;
        dict[fo] = en;
    }
    string w;
    while(cin >> w){
        auto it = dict.find(w);
        cout << (it == dict.end() ? "eh" : it->second) << "\n";
    }
}
