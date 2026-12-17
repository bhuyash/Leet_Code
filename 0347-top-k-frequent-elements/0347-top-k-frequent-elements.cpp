class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //bucket sort
        unordered_map<int,int> mp;
        for(auto &i:nums)
        mp[i]++;
        vector <int> ans;
        vector<vector<int>> bucket(nums.size()+1);
        for(auto &it: mp)
        {
            bucket[it.second].push_back(it.first);
        }
        int n=bucket.size()-1;
        while(ans.size()!=k)
        {
            for(int j=0;j<bucket[n].size();j++)
            {
                ans.push_back(bucket[n][j]);
            }
            n--;
        }
        return ans;
    }
};