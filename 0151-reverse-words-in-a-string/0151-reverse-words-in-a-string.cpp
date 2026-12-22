class Solution {
private:
    string revword(string word) {
        int i = 0;
        int j = static_cast<int>(word.size()) - 1;
        while (i < j) {
            swap(word[i], word[j]);
            i++;
            j--;
        }
        return word;
    }

public:
    string reverseWords(string s) {
        string word = "";
        string ans = "";

        for (int i = static_cast<int>(s.size()) - 1; i >= 0; i--) {
            if (s[i] != ' ') {
                word.push_back(s[i]);
            } else if (!word.empty()) {
                if (!ans.empty()) {
                    ans.push_back(' ');
                }
                ans += revword(word);
                word.clear();
            }
        }

        if (!word.empty()) {
            if (!ans.empty()) {
                ans.push_back(' ');
            }
            ans += revword(word);
        }

        return ans;
    }
};
