#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter n : ";
    cin>>n;
    //varible m is used for a count that stores last iterations value to continue in the next one brro...
    int m=0;

    for(int i =0;i<n;i++){
        for(int j =0;j<i+1;j++){
            m +=1;
            cout<<m<<" ";
        }
        cout<<endl;
    }
}