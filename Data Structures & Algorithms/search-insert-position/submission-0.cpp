class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int start = 0; int end = nums.size()-1;
        int res;
        int final;

        while(start <= end)
        {  
            int mid = start + (end - start)/2;

            if(nums[mid] == target){
                res = mid;
                return res;
            }else if(nums[mid] > target){
                end = mid-1;
                final = mid;
            }else if(nums[mid] < target){
                start = mid+1;
                final = mid;
            }
        }

        if(nums[max(final, 0)] < target) return final+1;

        return final;
    }
};