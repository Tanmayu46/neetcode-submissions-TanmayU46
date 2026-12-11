class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(!nums.empty())
        {
            sort(nums.begin(), nums.end());
        }else{
            return false;
        }
        
        bool containsDuplicate = false;
        for(int i = 0; i < nums.size() - 1; i++)
        {
            if(nums[i] == nums[i+1])
            {
                containsDuplicate = true;
                break;
            }
        }
        return containsDuplicate;
    }
};