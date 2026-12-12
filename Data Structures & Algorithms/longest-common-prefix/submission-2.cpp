class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        string first = strs[0];

        for(int i = 0; i < first.length(); i++)
        {
            bool common = true;

            for(string s : strs)
            {
                if(s[i] != first[i])
                {
                    common = false;
                    return ans;
                }

            }

            if(common)
            {
                ans += first[i];
            }
        }

        return ans;
    }
};