class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int,int> mp;
        set<int> st;

        for(int x : arr)
            mp[x]++;

        for(auto it : mp)
        {
            st.insert(it.second);
        }

        return st.size() == mp.size();
    }
};