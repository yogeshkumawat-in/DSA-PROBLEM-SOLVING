//Alpha Reversed increasing order 
#include <iostream>
using namespace std;
#include <string>
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = number;i>=1;i--){
        for(int j = 1;j<=i;j++){
            char ch;
            ch = 64+j;
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}