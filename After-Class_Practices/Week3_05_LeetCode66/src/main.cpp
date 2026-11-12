class Solution {
public:
    vector<int> plusOne(vector<int>& d) {
        reverse(d.begin(),d.end());
        int rem = 0;
        for(auto &x : d){
            if(x == 9){
                rem = 1;
                x = 0;
            }
            else{
                rem = 0;
                x++;
                break;
            }
        }
        if(rem == 1){
            d.push_back(1);
        }
        reverse(d.begin(),d.end());
        return d;
    }
};
