//Square pattern using *
#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = 1;i<=number;i++){
        if(i==1){
            for(int j = 1;j<=number;j++){
                cout<<string(1,'*')&&cout<<string(1,' ');
            }
            cout<<endl;
        }
        if(i>1&&i<number){
            cout<<string(1,'*')&&cout<<string(2*number-3,' ')&&cout<<string(1,'*')&&cout<<endl;
        }
        if(i==number){
            for(int k = 1;k<=number;k++){
                cout<<string(1,'*')&&cout<<string(1,' ');
            }
        }
    }
    return 0;

}