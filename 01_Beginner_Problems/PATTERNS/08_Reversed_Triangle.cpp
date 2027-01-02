//Reversed Triangle 
#include<iostream>
using namespace std;
#include <string>
int main(){
    int Length;
    cout<<"Enter the length of the triangle : ";
    cin>>Length;
    string space = " ";
    string Star = "*";
    for(int i = 1;i<=Length;i++){
        //used 2n+1 and decreased n
        //n = length - i
        cout<<string(i-1,' ');cout<<string(2*(Length - i) + 1,'*')<<endl;
    }
    return 0;
}