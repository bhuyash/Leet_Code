class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=nums.size()-1;i>=0;i--)
        {
            int maxi=nums[i];
            int mini=nums[i];
            for(int j=i;j>=0;j--)
            {
                maxi=max(nums[j],maxi);
                mini=min(nums[j],mini);
                sum+=maxi-mini;
            }
        }
        return sum;
    }
};