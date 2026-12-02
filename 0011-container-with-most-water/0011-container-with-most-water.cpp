class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0,j=height.size()-1;
        int max=0;
        
        while(i<j)
        {
            int curr_max=min(height[i],height[j])*((j-i));
            if(curr_max>max)max=curr_max;
            if(height[i]>height[j])j--;
            else i++;



        }
        return max;
        
    }
};