class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
       vector<vector<int>> result;
       sort(intervals.begin(),intervals.end());
       result.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++)
        {
            auto &it= result.back();
            int a=it[0];
            int b=it[1];
            if(intervals[i][0]<=b && intervals[i][0]>=a)
            {
                it[1]=max(it[1],intervals[i][1]);
            }
            else
            result.push_back(intervals[i]);
        }
        return result;

    }
};