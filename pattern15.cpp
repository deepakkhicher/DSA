#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;

    for(int i =0;i<n;i++){
        char abc = 'A';
        for(int j =0;j<n-i;j++){
            cout<<abc<<" " ;
            abc++;
        }
        cout<<endl;
    }
}