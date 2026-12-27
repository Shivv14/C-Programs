#include <iostream>
using namespace std;
class solution{
    public:
    int m[3][3]={{1,2,3},
                 {3,4,5},
                 {5,6,7}};
    void check(){
        for(int i=2;i>=0;i--){
            for(int j=2;j>=0;j--){
                cout<<m[i][j]<<" ";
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
