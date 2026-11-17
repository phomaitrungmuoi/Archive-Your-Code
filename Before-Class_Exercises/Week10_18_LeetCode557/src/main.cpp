class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string k = "";
        string o = "";
        while(ss >> k){
            reverse(k.begin(),k.end());
            o +=k;
            o += " ";
            k ="";
        }
        if(o.back() == ' ')
            o.pop_back();
        return o;
    }
};
