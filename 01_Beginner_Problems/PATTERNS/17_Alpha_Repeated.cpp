//Repeated pattern 
#include <iostream>
using namespace std;
#include <string>
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = 1;i<=number;i++){
        for(int j = 1;j<=i;j++){
            char ch;
            ch = 64+i;
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}