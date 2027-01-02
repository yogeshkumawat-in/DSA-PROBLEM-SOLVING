//Kite void pattern
#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the value of the number : ";
    cin>>number;
    for(int i = 0;i<number;i++){
        cout<<string(number-i,'*');
        if(i <number){
            cout<<string(2*i,' ');
        }
        cout<<string(number-i,'*');
        if(i<number){
            cout<<endl;
        }
    }
    for(int i = 1;i<=number;i++){
        cout<<string(i,'*')&&cout<<string((number-i)*2,' ')&&cout<<string(i,'*');
        cout<<endl;
    }
    return 0;
}