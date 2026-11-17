class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set <long long> a;
        for(auto x : nums)
            a.insert(x);
        return a.size() == nums.size() ? false : true;
    }
};
