class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        int k = n / 3;
        
        sort(nums.begin(), nums.end());
        
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (i == 0 || nums[i] == nums[i - 1]) {
                count++;
            } else {
                count = 1;
            }
            
            if (count == k + 1) {
                ans.push_back(nums[i]);
            }
        }
        
        return ans;
    }
};
