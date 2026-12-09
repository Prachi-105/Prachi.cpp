#include<iostream>
#include<string>
#include<vector>
using namespace std;
void reverse(int arr[], int st , int end){
    while(st<=end){
        swap(arr[st],arr[end]);
        st++,end--;
    }
}
void rotate(int arr[], int k, int n, string direction){
    k=k%n;
    if(direction=="right"){
        reverse(arr, 0, n-1);
        reverse(arr, 0, k-1);
        reverse(arr, k, n-1);
    }
    else{
        reverse(arr, 0, k-1);
        reverse(arr, k, n-1);
        reverse(arr, 0, n-1);
    }
}
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int n=7, k=9;
    rotate(arr, k, n, "right");
    for(int i=0 ; i<n ; i++){
        cout<< arr[i]<< " ";
    }
    cout<<"\n";
    rotate(arr, k, n, "left");
    for(int i=0 ; i<n ; i++){
        cout<< arr[i]<< " ";
    }
    return 0;
}

