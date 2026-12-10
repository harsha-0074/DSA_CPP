class Solution {
public:
    int vowelConsonantScore(string s) {
        int val = 0;
        int cnt = 0;

        for(char ch : s){
            if(ch >= 'a' && ch <= 'z'){
                if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                    val++;
                else
                    cnt++;
            }
        }
        if(cnt == 0){
            return 0;
        }
        int ans = floor(val/cnt);
        return ans;
    }
};
