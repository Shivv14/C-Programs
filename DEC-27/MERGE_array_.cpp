#include<iostream>
using namespace std;
class solution{
    public:

    void merge(int a1[],int a2[],int n1,int n2){
        for(int i=0;i<n2;i++){
            a1[i+n2+1]=a2[i];
        }

    }
    void show(int a1[],int n1){
        for(int i=0;i<n1;i++){
            cout<<a1[i]<<" ";
        }
    }
};
int main(){
    solution s;
   int a1[]={10,20,30,40};
   int a2[]={50,60,70};
   
   int n1,n2;
   n1=(sizeof(a1)/sizeof(a1[0]))+(sizeof(a2)/sizeof(a2[0]));
   n2=sizeof(a2)/sizeof(a2[0]);
   
   s.merge(a1,a2,n1,n2);
   cout<<"merged array: ";
   s.show(a1,n1);
   
}
