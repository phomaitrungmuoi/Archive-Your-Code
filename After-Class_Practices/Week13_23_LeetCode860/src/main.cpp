class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int a = 0, b = 0;
        for(auto x : bills){
            if(x == 5){
                a++;
            }
            else{
                if(x == 10){
                    if(a == 0)
                        return false;
                    a--;
                    b++;
                }
                if(x == 20){
                    if(a <= 0)
                        return false;
                    if(b == 0 && a <= 2){
                        return false;
                    }
                    if(b >=1 && a >= 1){
                        b--;
                        a--;
                        continue;
                    }
                    if(b == 0 && a >= 3)
                        a-=3;
                }
            }
        }
        return true;
    }
};
