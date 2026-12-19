class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> mi;
        int mindiff=INT_MAX;
        //convert in min
        for(int i=0;i<timePoints.size();i++)
        {
            int hour= ((timePoints[i][0]-'0')*10 +(timePoints[i][1]-'0'))*60;
            int minu= ((timePoints[i][3]-'0')*10 +(timePoints[i][4]-'0'));
            mi.push_back(hour+minu);
        }
        sort(mi.begin(),mi.end());
        for(int i=0;i<mi.size()-1;i++)
        {
            int diff=mi[i+1]-mi[i];
            if(diff<mindiff) mindiff=diff;
        }
        int diff = 1440 - mi.back() + mi.front();
        mindiff = min(mindiff, diff);
        return mindiff;
    }
};