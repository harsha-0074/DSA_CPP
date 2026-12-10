class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i = 0,j=0,k=0;

        for(int x=0;x<nums.size();x++){
            if(nums[x] == 0){
                i++;
            }
            if(nums[x] == 1){
                j++;
            }
            if(nums[x] == 2){
                k++;
            }
        }
        int x = 0;
            while(i > 0){
                nums[x++] = 0;
                i--;
            }
             while(j > 0){
                nums[x++] = 1;
                j--;
            }
             while(k > 0){
                nums[x++] = 2;
                k--;
            }
    }
};
