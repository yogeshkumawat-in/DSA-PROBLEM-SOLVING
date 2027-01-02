//Alpha Triangle 
#include <iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    cout<<string(number,' ');cout<<"A"<<endl;
     for(int i = 1;i<number;i++){
        cout<<string(number-i,' ');
        for(int j = 1;j<=i;j++){
            char ch;
            ch = 64+j;
            cout<<ch;
        }
        for(int k = i+1;k>=1;k--){
            char ch;
            ch = 64+k;
            cout<<ch;
        }
    
        cout<<endl;
    }
    return 0;
}