#include <iostream>
using namespace std;


int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    
    
        for(int i=0;i<=(2*n)-2;i++){
            for(int j=0;j<=(2*n)-2;j++){
                int top = i;
                int left = ((2*(n)-2)-i);
                int bottom = j;
                int right = ((2*(n)-2)-j);

                cout<<n-(min(min(top,bottom),min(left,right)));
            }
            cout<<endl;
        }
        
    
}