#include <iostream>
using namespace std;

int main() 
{
    int arr[]={50, 40, 60, 45, 30};

int largest=arr[0];
int second_largest=-1; //bcz its temporaray value to compare;

for(int i=1;i<5;i++){
    
    if(arr[i]>largest){
        
        second_largest=largest; //moving large to scond bcz arr[i]>large
        largest=arr[i];         //moving arr[i] to large bcz now arr[i] is larger
    
        }
    else if(arr[i]>second_largest && arr[i]!=largest){   /*w.k.t current element is small than largest ..
                                                         so we check it greater than second_largest and
                                                         differt from largest... */
        second_largest=arr[i];
    }
    
}

    
   cout<<"largest element : "<<largest<<endl;
   cout<<"second largest element: "<<second_largest;
}
