class Solution {
public:
    bool check(vector<int>& nums) {
        int n= nums.size();
        bool s = false;
        int count = 0;
        for(int i = 1;i<n;i++){
            if(nums[i]<nums[i-1]) count++;
        }
        if(nums[0]<nums[n-1]){
             count++;
        }
        if( count == 1 ) return true;
        if(count ==0) return true;
        return false;
    }
};