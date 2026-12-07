#include<bits/stdc++.h>
using namespace std;

int main(){
    double s, a;
    string unit;
    const double PI = acos(-1.0);
    while(cin >> s >> a >> unit){
        if(unit == "min") a /= 60.0;
        a = fmod(a, 360.0);
        if(a > 180) a = 360 - a;
        double r = 6440 + s;
        double rad = a * PI / 180.0;
        printf("%.6lf %.6lf\n", r * rad, 2 * r * sin(rad / 2));
    }
}
