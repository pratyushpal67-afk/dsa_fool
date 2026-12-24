class Solution {
public:
    int bulbSwitch(int n) {
        int i = 1; 
        int ans = 0;
        while(i * i <= n) {
            ans++;
            i++;
        }
        return ans;
    }
};