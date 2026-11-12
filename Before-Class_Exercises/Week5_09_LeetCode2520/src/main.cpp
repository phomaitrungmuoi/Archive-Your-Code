class Solution {
public:
    int countDigits(int num) {
        int n = num;
        multiset<int> s;
        while(n > 0){
            s.insert(n % 10);
            n = n / 10;
        }
        int res = 0;
        for(auto x : s){
            if(num % x == 0)
                res++;
        }
        return res;
    }
};
