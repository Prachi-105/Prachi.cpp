#include <iostream>
using namespace std;
bool ispoweroftwo(int n){
    if(n<=0){
        return false;
    }
    while(n%2==0){
        n=n/2;
    }
    return (n==1);
}
int main(){
    int num;
    cout<<"Enter a number:";
    cin>> num;
    if(ispoweroftwo(num)){
        cout<<"The given number is power of 2.";
    }
    else{
        cout<<"The given number is not power of 2.";
    }
    return 0;
}