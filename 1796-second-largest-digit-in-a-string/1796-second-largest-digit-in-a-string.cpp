class Solution {
public:
    int secondHighest(string s) {
        vector<int> mp(10, 0);

        for(char c : s) {
            if(c >= '0' && c <= '9') {
                mp[c - '0']++;
            }
        }

        int count = 0;

        for(int i = 9; i >= 0; i--) {
            if(mp[i] > 0) {
                count++;
                if(count == 2) return i;
            }
        }

        return -1;
    }
};