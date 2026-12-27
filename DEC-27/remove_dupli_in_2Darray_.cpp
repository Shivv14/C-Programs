#include <iostream>
using namespace std;
class solution{
    public:
    int m[3][3]={{1,2,3},
                 {3,4,5},
                 {5,6,7}};
    void check(){
       for(int a=0;a<3;a++)
       {
          for(int b=0;b<3;b++)
          {
              if(m[a][b]==-1){
                continue;
                }
           for(int i=0;i<3;i++)
           {
            
            for(int j=0;j<3;j++ )
            {
                if(i==a && j<=b){
                    continue;
                }
                if(m[a][b]==m[i][j])
                {
                    m[i][j]=-1;
                
            }
             
         }
       }
   }      
 }
           for(int i=0;i<3;i++)
           {
            for(int j=0;j<3;j++)
            {
                if(m[i][j]=-1){
                    
                    cout<<m[i][j]<<" ";
                }
                
               
            }
            cout<<"\n";
           }

        
    }
};
int main() 
{
    solution s;
    s.check();
}
