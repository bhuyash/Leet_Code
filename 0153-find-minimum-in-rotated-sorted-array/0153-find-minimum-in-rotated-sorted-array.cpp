class Solution {
public:
    int findMin(vector<int>& nums) {
        int low=0,high=nums.size()-1,mid,ans=5000;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(nums[low]<=nums[mid])//left is sorted
            {
                if(nums[low]<ans)
                ans=nums[low];
                low=mid+1;
            }
            else//right is sorted
            {
                if(nums[mid]<ans)
                ans=nums[mid];
                high=mid-1;
            }
        }
        return ans;
    }
};