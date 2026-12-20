class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = 0;
        int j = 0;

        int lastElementIndex = m-1;

        while(i < m+n && j < n)
        {
            if(nums2[j] < nums1[i])
            {
                for(int idx = (m+n) - 2; idx >= i; idx--)
                {
                    nums1[idx + 1] = nums1[idx];
                }

                nums1[i] = nums2[j];
                i++; j++;
                lastElementIndex++;
            }else
            {
                i++;
            }
        }

        while(j < n)
        {
            nums1[lastElementIndex + 1] = nums2[j++];
            lastElementIndex++;
        }
    }
};