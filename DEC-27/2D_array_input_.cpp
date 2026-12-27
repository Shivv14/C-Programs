#include<iostream>
using namespace std;
class solution{
    public:
    int m1[3][3];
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
    
   
}
