class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int cnt[101] = {0}, ans = 0;
        for(auto x : nums){
            ans += cnt[x]; // pair with every earlier equal value
            cnt[x]++;
        }
        return ans;
    }
};
