class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0;
        int j = 0;
        int idx = 0;
        string merged;

        while (i < word1.size() && j < word2.size()) {
            if (idx % 2 == 0) {
                merged += word1[i++];
                idx++;
            } else {
                merged += word2[j++];
                idx++;
            }
        }

        while (i < word1.size()) {
            merged += word1[i++];
            idx++;
        }
        while (j < word2.size()) {
            merged += word2[j++];
            idx++;
        }

        return merged;
    }
};