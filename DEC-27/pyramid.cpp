#include <iostream>
using namespace std;
class solution{
    public:
    
    void check(){
        
  for(int i=0;i<6;i++){
      for(int k=6;k>i;k--){
        cout<<" ";
    }
    for(int j=0;j<1+i;j++){
        cout<<" *";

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
