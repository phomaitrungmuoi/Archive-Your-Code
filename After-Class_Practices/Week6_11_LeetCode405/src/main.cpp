class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";
        unsigned int n = num;
        string digits = "0123456789abcdef";
        string res;
        while (n > 0) {
            res.push_back(digits[n & 15]);
            n >>= 4;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
