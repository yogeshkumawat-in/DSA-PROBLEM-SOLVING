//For number 1 to 9
//Number square pattern 
#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number : ";
    cin>>number;
    for(int i = 1;i<=2*(number)-1;i++){
        if(i<=number){
            for(int j = 1; j<=i ;j++){
            cout<<number-j+1;
            }
            for(int k = 1;k<=number-i;k++){
            cout<<number-i+1;
            }
            for(int a = number;a>i;a--){
                cout<<number-i+1;
            }
            for(int q = i-1;q>=2;q--){
                cout<<number-q+1;
            }
            if(i>1){
                cout<<number;
            }
            
           
        }else {
            for(int j = 1; j <= 2*number - i; j++){
                cout << number - j + 1;
            }
            for(int k = 1; k <= i - number; k++){
                cout << i - number + 1;
            }
            for(int a = number; a > 2*number - i; a--){
                cout << i - number + 1;
            }
            for(int q = 2*number - i - 1; q >= 2; q--){
                cout << number - q + 1;
            }
            if(i < 2*number - 1){
                cout << number;
            }
        }
        cout<<endl;
        
        
    }
    return 0;
}
