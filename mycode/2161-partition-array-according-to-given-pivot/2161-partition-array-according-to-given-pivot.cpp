class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> lesst;
        vector<int> greatert;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] < pivot){
                lesst.push_back(nums[i]);
            }
            else if(nums[i]>pivot){
                greatert.push_back(nums[i]);
            }
            else{
                count++;
            }
        }
        for(int i=0;i < count ;i++){
            lesst.push_back(pivot);
        }
        lesst.insert(lesst.end(),greatert.begin(),greatert.end());
        return lesst;
    }
};