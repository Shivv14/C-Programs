class Solution {
public:
    string sortVowels(string s) {
        string y;
        int j=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
              s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
              {

                  y.push_back(s[i]);                
            }

        }
        sort(y.begin(),y.end());

      for(int i=0;i<s.length();i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
              s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
              {

                   s[i]=y[j];  
                   j++;               
            }

      }
     return s;   
    
    }
};
