class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        map<int,int> mp;
        vector<int> ans;
        for(auto i:nums)
        {
            mp[i]++;
        }
        while(k>0)
        {
            int max=0,num;
            for(auto it: mp)
            {
                if(it.second>max)
                {
                    max=it.second;
                    num=it.first;
                }
            }
            ans.push_back(num);
            mp.erase(num);
            k--;
        }
        return ans;
    }
};