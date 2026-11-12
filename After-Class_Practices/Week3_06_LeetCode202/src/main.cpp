class Solution {
public:
    bool isHappy(int n) {
        vector<bool>a(10000,false);
        long long sum = 0;
                while(n > 0){
                    sum += pow(n%10,2);
                    n /= 10;
                }
                if(sum == 1)
                    return true;
                n = sum;
        while(true){
            if(!a[n]){
                a[n] = true;
                sum = 0;
                while(n > 0){
                    sum += pow(n%10,2);
                    n /= 10;
                }
                if(sum == 1)
                    return true;
                n = sum;
            }
            else{
                return false;
            }
        }
    }
};
