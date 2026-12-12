class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = strs[0];

        for(int i = 1; i < strs.size(); i++)
        {
            string curr = strs[i];
            if(!curr.starts_with(ans))
            {
                int idx = 0;

                while(curr[idx] == ans[idx])
                {
                    idx++;
                }

                ans.erase(idx, ans.length() - idx);

                if(ans.empty())
                {
                    return ans;
                }
            }
        }

        return ans;
    }
};