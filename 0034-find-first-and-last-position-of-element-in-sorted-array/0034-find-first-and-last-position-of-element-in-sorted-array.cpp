class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int high=nums.size()-1,low=0,mid,fo=-1,lo=-1;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(nums[mid]>=target)
            {
                if(nums[mid]==target) fo=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        high=nums.size()-1;
        low=0;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(nums[mid]<=target)
            {
                if(nums[mid]==target) lo=mid;
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        return {fo,lo};
        
    }
};