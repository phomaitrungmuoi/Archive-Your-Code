class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        map<char,int> mp;
        for(auto x : stones){
            mp[x]++;
        }
        int res = 0;
        for(auto x : jewels){
            if(mp.count(x))
                res += mp[x];
        }
        return res;

    }
};
