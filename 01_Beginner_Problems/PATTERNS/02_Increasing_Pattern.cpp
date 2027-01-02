//To print a increasing pattern using Loops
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
    return 0;
}