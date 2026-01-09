#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;

    for(int i =0;i<n;i++){
        char char1 = 'E';
        for(int j = 0;j<i+1;j++){
            cout<<char(char1-i+j)<<" ";
        }
        cout<<endl;
    }
}