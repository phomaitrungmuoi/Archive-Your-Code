#include<bits/stdc++.h>
using namespace std;

bool isConsonant(char c){
    return string("aeiou").find(c) == string::npos;
}

int main(){
    int l, n;
    cin >> l >> n;
    map<string,string> irr;
    while(l--){
        string a, b;
        cin >> a >> b;
        irr[a] = b;
    }
    while(n--){
        string w;
        cin >> w;
        int m = w.size();
        if(irr.count(w)) cout << irr[w];
        else if(m >= 2 && w[m - 1] == 'y' && isConsonant(w[m - 2]))
            cout << w.substr(0, m - 1) << "ies";
        else if(w[m - 1] == 'o' || w[m - 1] == 's' || w[m - 1] == 'x' ||
                (m >= 2 && (w.substr(m - 2) == "ch" || w.substr(m - 2) == "sh")))
            cout << w << "es";
        else cout << w << "s";
        cout << "\n";
    }
}
