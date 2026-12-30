class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        
        for(int i=0;i<k;i++){
            sort(gifts.begin(),gifts.end());
           
                int a = gifts.back();
                gifts.pop_back();
                a=std::sqrt(a);
                gifts.push_back(a);

        }
        long long sum=0;
        for(auto& s: gifts){
            sum+=s;
        }
        return sum;
    }
};