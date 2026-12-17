class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans(A.size(),0);
        unordered_map<int,int> mp;
        int n=0;
        for(int i=0;i<A.size();i++)
        {

            mp[A[i]]++;
            mp[B[i]]++;
            if(A[i]==B[i])
            {
                n++;
                ans[i]=n;
            }
            else{
                if(mp[A[i]]==2) n++;
                if(mp[B[i]]==2) n++;
                ans[i]=n;
            }
        }
        return ans;
    }
};