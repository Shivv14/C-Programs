class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
       string y;
       string z;
       bool same=false;
        for(auto x: word1){
            y=y+x;
        }
        for(auto x: word2){
            z=z+x;
        }
        if(y==z){
          same=true;
          return same;
            
        }
        else{
            return same;
        }

        
        
    }
};
