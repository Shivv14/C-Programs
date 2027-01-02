class Solution {
public:
    int scoreOfString(string s) {
        int sum2=0;
        for(int i=0;i<s.length()-1;i++){
           int x=(int)s[i];
           int y=(int)s[i+1];
            int sum1=abs(x-y);
            sum2=sum1+sum2;
        }
        return sum2;
        
    }
};
