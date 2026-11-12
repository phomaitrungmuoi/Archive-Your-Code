class Solution {
public:
vector<int> shuffle(vector<int>& nums, int n) {
    if(n==1) return nums;
    if(n==2) {
        swap(nums[1],nums[2]);
        return nums;
    }
    vector<int>x,y;
    for(int i=0;i<nums.size();i++){
        if(i<n){
            x.push_back(nums[i]);
        }
        else{
            y.push_back(nums[i]);
        }
    }
    for(int i=0,j=0;i<nums.size();i=i+2,j++){
        nums[i] = x[j];
        nums[i+1] = y[j];
    }
    return nums;
    }
};
