class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int cnt[102] = {0};
        for(auto x : nums) cnt[x + 1]++;
        for(int i = 1; i < 102; i++) cnt[i] += cnt[i - 1]; // cnt[x] = how many < x
        vector<int> ans;
        for(auto x : nums) ans.push_back(cnt[x]);
        return ans;
    }
};
