class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int hash[128] = {0};
        int maxlen = 0;
        int j = 0;

        for (int i = 0; i < s.length(); i++) {
            hash[s[i]]++;

            while (hash[s[i]] > 1) {
                hash[s[j]]--;
                j++;
            }

            maxlen = max(maxlen, i - j + 1);
        }

        return maxlen;
    }
};
