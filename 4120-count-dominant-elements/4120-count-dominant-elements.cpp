class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int ans=0;
        float avg;
        if(nums.size()<2) return 1;
        for(int i=0;i<nums.size();i++)
        {
            if(i==0)
            {
                if(nums[i]>=nums[i+1])ans++;
            }
            else if(i==nums.size()-1)
            {
                if(nums[i]>=nums[i-1])ans++;
            }
            else
            {
                avg=float(nums[i+1]+nums[i-1])/2;
                if(nums[i]>=avg)ans++;
            }

        }
        return ans;
    }
};