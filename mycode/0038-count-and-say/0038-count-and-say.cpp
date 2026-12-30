class Solution {
public:
    string countAndSay(int n) {
        if(n==1){
            return "1";
        }
        else{
           return rle(n);
        }
    }

    string rle(int n){
    if(n==1) return "1";

    string s=rle(n-1);
    string result="";
    int c=1;
    for(int i=1;i<s.length();i++){
     if(s[i]==s[i-1]){
        c++;
    }else{
        result+=to_string(c)+s[i-1];
        c=1;
     }
    }
     result+=to_string(c)+s.back();
     return result;
    }
};