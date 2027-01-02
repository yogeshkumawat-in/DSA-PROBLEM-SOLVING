//Triangle Pattern making
#include<iostream>
using namespace std;
#include <string>
int main(){
    int Length;
    cout<<"Enter the length of the triangle : ";
    cin>>Length;
    string space = " ";
    string Star = "*";
    for(int i = 0;i<Length;i++){
        cout<<string(Length-i,' ');cout<<string(2*i+1,'*')<<endl;
    }
    return 0;
}