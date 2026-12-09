#include <iostream>
using namespace std;
int main(){
    int a; 
    cout << "Enter a number : " ;
    cin >> a ;
    bool isPrime= true;
    for ( int i=2 ; i<=a-1 ; i++){
        if ( a%i == 0){
        isPrime= false;
        break;
        }
    }
    if( isPrime == true ){
        cout << "The number you've entered is PRIME." ;
    }
    else{
        cout << "The number you've entered is NON-PRIME." ;
    }
    return 0 ;
}
    