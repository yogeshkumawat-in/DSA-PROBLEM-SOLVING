//Decreasing number pattern
#include<iostream>
using namespace std;
int main(){
    int Number;
    cout<<"Enter the value of Number : ";
    cin>>Number;
    for(int i = 1;i<=Number;i++){
        cout<<string(Number-i,' ');
        for(int j = i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}