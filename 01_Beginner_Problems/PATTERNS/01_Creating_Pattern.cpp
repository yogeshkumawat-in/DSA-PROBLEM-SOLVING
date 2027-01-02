//To print a pattern using Loops
#include<iostream>
#include<string>
using namespace std;
int main(){
    int count;
    cout<<"Enter the count : ";
    cin>>count;
    for(int i = 1;i<=count;i++){
        for(int j = 1;j<=count;j++){
            cout<<string(1,'*'); // 1 means we will print 1 star for 1 time execution
        }
        cout<<endl;
    
    }
    return 0;
}