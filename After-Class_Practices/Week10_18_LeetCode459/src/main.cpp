class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string f = "";
        for(int i = 1; i <= s.size()/2; i++ ){
            if(s.size() % i == 0){
                string o = s.substr(0,i);
                string temp = o;
                while(o.size() < s.size()){
                    o +=temp;
                }
                if(o == s){
                    f = temp;
                    break;
                }
            }
        }
        return (f != "")? true : false;
    }
};
