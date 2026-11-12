class Solution {
public:
    int hammingWeight(int n) {
        bitset<32>b(n);
        string s = b.to_string();
        int res = 0;
        for(char x : s){
            if(x == '1')
                res++;
        }
        return res;
    }
};
