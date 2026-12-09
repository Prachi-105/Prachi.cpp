#include<iostream>
using namespace std;
int palindrome(int n){
    int dup=n;
    int num=0;
    int last;
    while(n>0){
        last=n%10;
        num=num*10 + last ;
        n=n/10;
    }
    if(dup==num){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    cout<<palindrome(1233);
    return 0;
}
