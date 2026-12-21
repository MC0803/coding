class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int size = prices.size();
        int maxP = 0;
        vector<int> bb(size);
        vector<int> curr(size);
        bb[0] = INT_MAX;
        for(int i=1;i<size;i++){
            bb[i] = min(bb[i-1],prices[i-1]);
        }
        for(int i=0;i<size;i++){
            curr[i]=prices[i]-bb[i];
            maxP = max(maxP,curr[i]);
        }

        return maxP;
    }
};