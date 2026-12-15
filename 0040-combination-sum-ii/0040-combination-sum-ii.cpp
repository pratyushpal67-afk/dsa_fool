class Solution {
public:
    vector<vector<int>> ans;

    void solve(vector<int>& a, int start, int t, vector<int>& c) {

        if(t == 0) {
            ans.push_back(c);
            return;
        }

        for(int i = start; i < a.size(); i++) {

            
            if(i > start && a[i] == a[i-1])
                continue;

            
            if(a[i] > t)
                break;

            c.push_back(a[i]);

             
            solve(a, i + 1, t - a[i], c);

            c.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<int> curr;

        solve(candidates, 0, target, curr);

        return ans;
    }
};