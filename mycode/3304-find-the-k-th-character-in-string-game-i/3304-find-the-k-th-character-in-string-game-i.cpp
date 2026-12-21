class Solution {
public:
    char kthCharacter(int k) {
        string word = "a";
        while((int)word.length()<=k){
          word+=generate(word);
        }
        
        return word[k-1];
    }
   string generate(const string& word){
    string gen = "";
     for(char c : word){
        gen += (c == 'z') ? 'a' : c + 1;

     }
     return gen;
   }

};