class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int maxWater = 0;
        int l=0,r = n-1;
        while(l<=r){
            int b = r-l;
            int h = min(height[l],height[r]);
            int currentWater = h*b;
            maxWater = max(maxWater,currentWater);
            if(height[l]>height[r]) r--;
            else l++;
        }
        return maxWater;
    }
};