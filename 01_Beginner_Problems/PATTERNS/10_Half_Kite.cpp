//Half kite pattern 
#include<iostream>
#include<string>
using namespace std;
int main(){
    int count;
    cout<<"Enter the count : ";
    cin>>count;
    for(int j = 1;j<=count;j++){
        cout<<string(j,'*');
        cout<<endl; 
    }
    for(int j = count;j>=1;j--){
        cout<<string(j-1,'*');
        cout<<endl; 
    }
    return 0;
}