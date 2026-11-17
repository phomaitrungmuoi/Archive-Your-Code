class Solution {
public:
    bool isPalindrome(string s) {
        string k;
        for(auto x : s){
            if(x >= 'a' && x <= 'z')
                k += x;
            if(x >= 'A' && x <= 'Z')
                k += x + 32;
            if(x >= '0' && x <= '9')
                k+=x;
        }
        string o = k;
        reverse(o.begin(),o.end());
        return (o == k)? true : false;
    }   
};
