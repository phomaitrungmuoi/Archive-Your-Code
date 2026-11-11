class Solution {
public:
    int countOdds(int low, int high) {
        int sum = 0;
        for(int i = low; i <= high; i ++){
            if((i & 1)) sum++;
        }
        return sum;
    }
};
