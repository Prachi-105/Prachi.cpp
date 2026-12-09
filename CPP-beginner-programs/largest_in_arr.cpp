#include<iostream>
using namespace std;
int largestElement(int arr[] , int size){
    int large=arr[0];
    for(int i=0 ; i<size ; i++){
        if(large<arr[i]){
            large=arr[i];
        }
    }
    return large;
}
int main(){
    int arr[]={9,8,1,3,0};
    cout<<largestElement(arr, 5);
    return 0;
}
