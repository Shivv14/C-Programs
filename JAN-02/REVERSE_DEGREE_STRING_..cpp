class Solution {
public:
    int reverseDegree(string s) {
        string y="zyxwvutsrqponmlkjihgfedcba";
        
        int n=0;
        for(int m=0;m<s.size();m++){
        for(int i=0;i<y.length();i++){
               if(s[m]==y[i]){
               int k=i+1;
                n=n+k*(m+1);
               }
        }
    }
    return n;
    }
};
