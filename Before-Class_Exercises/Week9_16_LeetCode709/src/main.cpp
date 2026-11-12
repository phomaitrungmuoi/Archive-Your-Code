class Solution {
public:
    string toLowerCase(string s) {
        for(auto &x : s){
            if(isalpha(x))
                x = tolower(x);
        }
        return s;
    }
};
