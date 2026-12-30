class Solution {
public:
    int reverse(int x) {
        int s,r=0;

        while(x!=0){
        
            s=x%10;
             if (r > std::numeric_limits<int>::max() / 10 || 
                (r == std::numeric_limits<int>::max() / 10 && s > 7)) {
                return 0; 
            }
            if (r < std::numeric_limits<int>::min() / 10 || 
                (r == std::numeric_limits<int>::min() / 10 && s < -8)) {
                return 0; 
            }
            r=r*10+s;
            x/=10; 
        }
    return r;
    }
};