class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int one=0;
        for(int i=0;i<nums.size();i++){
            one ^= nums[i];
        }
        return one;
    }
};
