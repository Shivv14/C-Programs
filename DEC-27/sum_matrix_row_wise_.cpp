#include<iostream>
using namespace std;
class solution{
    public:
    int m1[3][3];
    int sum=0;
    void get_in(){
        cout<<"enter the matrix element:";
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
        
        cin>>m1[i][j];
        cout<<" ";
            }
            cout<<"\n";
    }
}
    void sum1(){
        for(int i=0;i<3;i++){
            sum=0;
            for(int j=0;j<3;j++){
                sum=sum+m1[i][j];
            }
            cout<<"row"<<i+1<<" sum = "<<sum<<endl;
        }
    
    }

    void show(){
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                cout<<m1[i][j]<<" ";
            }
            cout<<"\n";
        }
    }

};
int main(){
    solution s;
    s.get_in();
    s.show();
    s.sum1();
   
}
