#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    string line;
    getline(cin, line);
    while(t--){
        getline(cin, line);
        stringstream ss(line);
        string piece;
        int m = 0, f = 0, pieces = 0;
        while(ss >> piece){
            pieces++;
            for(char c : piece) (c == 'M' ? m : f)++;
        }
        cout << (pieces > 1 && m == f ? "LOOP" : "NO LOOP") << "\n";
    }
}
