int Bs(vector<int>& nums, int low, int high, int target) {
    if (low > high) {
        return -1;
    }

    int mid = low + (high - low) / 2;

    if (nums[mid] == target) {
        return mid;
    } else if (nums[mid] > target) {
        return Bs(nums, low, mid - 1, target);
    } else {
        return Bs(nums, mid + 1, high, target);
    }
}

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0;
        int high = static_cast<int>(nums.size()) - 1;

        return Bs(nums, low, high, target);
    }
};
