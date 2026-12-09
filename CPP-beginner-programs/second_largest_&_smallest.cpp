#include<iostream>
#include<climits>
using namespace std;
void second_SandL(int arr[] , int size){
    int smallest=arr[0];
    int largest=arr[0];
    if(size==0 || size==1){
        cout<<"-1";
    }
    for(int i=0 ; i<size ; i++){
        if(arr[i]<arr[smallest]){
            smallest=arr[i];
        }
        else{
            largest=arr[i];
        }
    }
    int s_small=INT_MAX;
    int s_large=INT_MIN;
    for(int i=0 ; i<size ; i++){
        if(arr[i]<s_small && arr[i]!=smallest){
            s_small=arr[i];
        }
        else{
            s_large=arr[i];
        }
    }
    cout<<s_small<<"\n";
    cout<<s_large;
}
int main(){
    int arr[]={1, 2, 4, 7, 5};
    second_SandL(arr, 5);
    return 0;
}
