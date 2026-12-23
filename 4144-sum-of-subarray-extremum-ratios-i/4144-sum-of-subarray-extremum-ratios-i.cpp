class Solution {
public:
    double extremumRatioSum(vector<int>& A) {
        double ans = 0;

        for(int i = 0; i < A.size(); i++) {
            int mx = A[i];
            int mn = A[i];

            for(int j = i; j < A.size(); j++) {
                mx = max(mx, A[j]);
                mn = min(mn, A[j]);

                ans += (1.0 * mx) / mn;
            }
        }

        return ans;
    }
};