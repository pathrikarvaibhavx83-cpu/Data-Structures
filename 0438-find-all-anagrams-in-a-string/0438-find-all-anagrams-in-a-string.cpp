class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if (p.length() > s.length()) {
            return ans;
        }

        int hashP[26] = {0};

        for (int i = 0; i < p.length(); i++) {
            hashP[p[i] - 'a']++;
        }

        for (int i = 0; i <= s.length() - p.length(); i++) {
            int hashWindow[26] = {0};

            for (int j = i; j < i + p.length(); j++) {
                hashWindow[s[j] - 'a']++;
            }

            bool match = true;

            for (int k = 0; k < 26; k++) {
                if (hashP[k] != hashWindow[k]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};