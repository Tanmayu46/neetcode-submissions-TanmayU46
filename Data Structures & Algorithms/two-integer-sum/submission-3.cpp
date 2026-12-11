class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> indexMap;
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++)
        {
            indexMap[nums[i]] = i;
        }

        for(int j = 0; j < nums.size(); j++)
        {
            if(indexMap.contains(target - nums[j]) && indexMap[target - nums[j]] != j)
            {
                ans.push_back(j);
                ans.push_back(indexMap[target - nums[j]]);

                break;
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};
