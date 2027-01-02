//Specail number pattern 
#include<iostream>
using namespace std;
int main(){
    int Number;
    cout<<"Enter the value of the number : ";
    cin>>Number;
    for(int i = 1;i<=Number;i++){
        for(int j = 1;j<=i;j++){
            cout<<j;
        }
        cout<<string((Number-i)*2,' ');
        for(int j = i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}