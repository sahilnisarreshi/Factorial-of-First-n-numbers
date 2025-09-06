#include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the nth number";
    cin>>n;
    for(int i=1;i<=n;i++){
        int factorial= 1;
        for (int j=2;j<=i;j++){
            factorial*=j;
        }
        cout<<factorial<<endl;   
    }
}