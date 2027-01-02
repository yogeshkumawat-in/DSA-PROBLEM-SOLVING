//Reversed alpha pattern
#include <iostream>
using namespace std;
#include <string>
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = 1;i<=number;i++){
        for(int j = i;j>=1;j--){
            char ch;
            ch = 64+j;
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}