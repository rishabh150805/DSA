class Solution {
public:
    string largestMerge(string word1, string word2) {
        string ans = "";

        int i = 0, j = 0;

        while (i < word1.size() && j < word2.size()) {

            if (word1.compare(i, string::npos, word2, j, string::npos) > 0) {
                ans += word1[i];
                i++;
            }
            else {
                ans += word2[j];
                j++;
            }
        }

        while (i < word1.size()) {
            ans += word1[i];
            i++;
        }

        while (j < word2.size()) {
            ans += word2[j];
            j++;
        }

        return ans;
    }
};