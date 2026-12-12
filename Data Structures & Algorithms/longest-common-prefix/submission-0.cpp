class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = strs[0];

        for(int i = 1; i < strs.size(); i++)
        {
            string curr = strs[i];
            while(!curr.starts_with(ans))
            {
                ans.pop_back();

                if(ans.empty())
                {
                    return ans;
                }
            }
        }

        return ans;
    }
};