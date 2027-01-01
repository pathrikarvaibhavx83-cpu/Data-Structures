class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int el = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (count == 0) {
                count = 1;
                el = nums[i];
            } else if (nums[i] == el) {
                count++;
            } else {
                count--;
            }
        }

        return el;
    }
};
