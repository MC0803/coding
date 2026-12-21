class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int> freq;
        for(int i : arr){
            freq[i]++;
        }
        int result = -1;
        for(const auto& i : freq ){
            if( i.first == i.second ){
                result = max(result,i.first);
            }
        }
        return result;
    }
};