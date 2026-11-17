class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set < int> s;
        set <int > s1;
        vector <int> a;
        for(auto x : nums1)
            s.insert(x);
        for(auto x : nums2)
            s1.insert(x);
        for(auto x : s1){
            if(s.count(x))
                a.push_back(x);
        }
        return a;
    }
};
