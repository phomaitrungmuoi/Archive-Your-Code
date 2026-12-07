#include<bits/stdc++.h>
using namespace std;

set<long long> readSet(const string &line){
    stringstream ss(line);
    set<long long> s;
    long long x;
    while(ss >> x) s.insert(x);
    return s;
}

int main(){
    string la, lb;
    while(getline(cin, la) && getline(cin, lb)){
        set<long long> a = readSet(la), b = readSet(lb);
        int common = 0;
        for(auto x : a) common += b.count(x);
        if(a == b) cout << "A equals B\n";
        else if(common == (int)a.size()) cout << "A is a proper subset of B\n";
        else if(common == (int)b.size()) cout << "B is a proper subset of A\n";
        else if(common == 0) cout << "A and B are disjoint\n";
        else cout << "I'm confused!\n";
    }
}
