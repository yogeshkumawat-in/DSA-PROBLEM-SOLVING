#include<iostream>
#include<string>
using namespace std;
int main(){
    int count;
    cout<<"Enter the count : ";
    cin>>count;
    for(int j = count;j>=1;j--){
        cout<<string(j,'*');
        cout<<endl; 
    }
    return 0;
}
