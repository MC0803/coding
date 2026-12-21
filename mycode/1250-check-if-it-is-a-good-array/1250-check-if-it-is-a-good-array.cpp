class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int G = nums[0];
        for(int num : nums){
            G = Gcd(G,num);
            if(G==1){
                return true;
            }
        }
        return false;
    }
        int Gcd(int a,int b){
            while(b != 0){
                int temp = b;
                b = a%b;
                a = temp;
            }
            return a;
        }  
};