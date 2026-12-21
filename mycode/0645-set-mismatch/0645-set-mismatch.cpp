class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n+1,0);
        for(int i : nums){
            freq[i]++;
        }
        int dupli = 0;
        int miss = 0;
        for(int i = 1;i<freq.size();i++){
            if(freq[i] == 2) dupli = i;
            if(freq[i] == 0) miss = i;
        }
     
        return {dupli,miss};
    }
};