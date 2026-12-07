class Solution {
public:
    int minBitFlips(int start, int goal) {
        int n = start ^ goal;

        int ans = 0;
        while(n > 0){
            int val = n % 2;
            if(val == 1){
                ans++;
            }
            n /=2;
        }
        return ans;
    }
};
