#include <iostream>
using namespace std;

int main() 
{
    int arr[]={50, 40, 30, 50, 50, 40, 60, 45, 30};
    
    for(int i=0;i<9;i++){
        int count=0;
        if(arr[i]==-1){      /*check -1 placed
                              if yes-then skip the iteration */ 
            continue;
        }
        for(int j=i+1;j<9;j++){
            if(arr[i]==arr[j]){  //check the current element with all next elements in the array
                count++;
                arr[j]=-1;  //-1 placed in the repeated elements place
            }
            
        }
        if(count>0){
            cout<<arr[i]<<" is repeated "<<count<<" times"<<endl;
        }
    }
}
