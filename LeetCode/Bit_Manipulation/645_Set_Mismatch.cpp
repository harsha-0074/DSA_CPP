class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int> mp(nums.size() +1);
        int n = nums.size();
        vector<int> arr;
        int ans = 0;

        for(int val : nums){
            mp[val]++;
        }
        for(auto val : mp){
            if(val.second > 1){
                ans = val.first;
            }
        }
        arr.push_back(ans);
        int sum = n * (n + 1) / 2;
        int actual = 0;

        for(int val : nums) {
            actual += val;
        }

        int missing = sum - actual + ans;

        arr.push_back(missing);

        return arr;
    }
};
