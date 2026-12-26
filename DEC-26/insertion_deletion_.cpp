#include <iostream>
using namespace std;

int main() 
{
    int arr[100]={10,20,30,40,50};
    int value;
    int pos;
    int size=5;
    cout<<"enter the value to insert: ";
    cin>>value;
    cout<<"\n";
    cout<<"enter the position to insert the value: ";
    cin>>pos;
    for(int i=size;i>pos;i--){
        arr[i]=arr[i-1];          //insertion process
    }
       arr[pos]=value;
        size++;
    

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    for(int i=pos;i<size-1;i++){
       arr[i]=arr[i+1];           //deletion process
    }
}
