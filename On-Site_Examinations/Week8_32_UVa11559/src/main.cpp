#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, b, h, w;
    while(cin >> n >> b >> h >> w){
        int best = INT_MAX;
        for(int i = 0; i < h; i++){
            int p;
            cin >> p;
            bool ok = false;
            for(int j = 0; j < w; j++){
                int beds;
                cin >> beds;
                if(beds >= n) ok = true;
            }
            if(ok && n * p <= b) best = min(best, n * p);
        }
        if(best == INT_MAX) cout << "stay home\n";
        else cout << best << "\n";
    }
}
