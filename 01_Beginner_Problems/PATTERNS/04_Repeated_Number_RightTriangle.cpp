//Repeated number right angle triangle 
#include<iostream>
using namespace std;
int main(){
    int Number;
    cout<<"Enter the value of the number : ";
    cin>>Number;
    for(int i = 1;i<=Number;i++){
        for(int j = 1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
    return 0;
}