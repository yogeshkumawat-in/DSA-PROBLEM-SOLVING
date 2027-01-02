//Special reversed pattern Alpha
#include <iostream>
using namespace std;
#include <string>
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = number;i>=1;i--){
        for(int j = i;j<=number;j++){
            char ch;
            ch = 64+j;
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}    