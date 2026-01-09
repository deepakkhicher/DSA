#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    for(int i = 0;i<n;i++){
        for(int j =0;j<(2*n-i-1);j++){
            if(j<=i){
                cout<<(j+1)<<" ";
            }else{
                cout<<"  ";
            }
        }
        for(int j=0;j<(i+1);j++){
            cout<<(i+1-j)<<" ";
        }
        cout<<endl;
    }
}