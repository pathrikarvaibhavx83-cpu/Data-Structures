class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int k = nums1.size();
        n = nums2.size();
        m = k - n;

        if (m == 0) {
            for (int i = 0; i < n; i++) {
                nums1[i] = nums2[i];
            }
            return;
        }

        if (n == 0) {
            return;
        }

        int i = 0;
        int j = 0;
        int temp = 0;

        while (i < m) {
            if (nums1[i] <= nums2[j]) {
                i++;
            } else {
                temp = nums1[i];
                nums1[i] = nums2[j];
                nums2[j] = temp;
                i++;

                int next = j;
                while (next + 1 < n && nums2[next] > nums2[next + 1]) {
                    swap(nums2[next], nums2[next + 1]);
                    next++;
                }
            }
        }

        for (i = m; i < k; i++) {
            nums1[i] = nums2[j];
            j++;
        }
    }
};
