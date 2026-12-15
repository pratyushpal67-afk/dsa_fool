
class Solution {
public:

    int digitSum(int n) {
        int sum = 0;

        while(n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {

        int n = nums.size();

        unordered_map<int, int> mp;
        long long ans = 0;

        auto velunorika = nums;

        for(int i = d; i < n; i++) {

            int idx = i - d;

            int prev = digitSum(velunorika[idx]);

            mp[prev]++;

            int curr = digitSum(velunorika[i]);

            ans += mp[curr];
        }

        return ans;
    }
};
