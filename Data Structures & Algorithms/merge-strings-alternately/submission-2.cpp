class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.size(); int m  = word2.size();
        string merged;

        for(int i = 0; i < n || i < m;)
        {
            if(i < n){
                merged += word1[i];
            }
            if(i < m){
                merged += word2[i];
            }

            i++;
        }

        return merged;
    }
};