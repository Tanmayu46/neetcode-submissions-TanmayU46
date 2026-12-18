class Solution {
public:
    int search(vector<int>& nums, int target) {
       int start = 0; int end = nums.size()-1;
        int res;

        while(start <= end)
        {  
            int mid = start + (end - start)/2;

            if(nums[mid] == target){
                res = mid;
                return res;
            }else if(nums[mid] > target){
                end = mid-1;
            }else if(nums[mid] < target){
                start = mid+1;
            }
        }
        return -1;
    }
};
