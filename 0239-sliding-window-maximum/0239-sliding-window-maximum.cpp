class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> answer;
        deque<int> candidates;
 
       
        for (int index = 0; index < n; index++) {
          
            if (!candidates.empty() && candidates.front() <= index - k) {
                candidates.pop_front();
            }
 
            
            while (!candidates.empty() &&
                   nums[candidates.back()] <= nums[index]) {
                candidates.pop_back();
            }
 
            candidates.push_back(index);
 
      
            if (index >= k - 1) {
                answer.push_back(nums[candidates.front()]);
            }
        }
 
        return answer;
    }
};