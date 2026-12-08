class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ind=0;
        int n=nums.size();
        int min=INT_MAX;
        long long totsum=0;
        long long presum=0;
        long long remsum=0;
        for(int i=0;i<n;i++)
        {
            totsum+=nums[i];
        }
        for(int i=0;i<n;i++)
        {
            float endavg=0;
            presum+=nums[i];
            remsum=totsum-presum;
            float stavg=round(presum/(i+1));
            if(remsum) endavg=round(remsum/(n-(i+1)));
            int diff=abs(stavg-endavg);
            if(diff==0) return i;
            if(diff<min)
            {
                min=diff;
                ind=i;
            }
        }
        return ind;
    }
};