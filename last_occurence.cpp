#include<iostream>
#include<string>
#include<vector>
using namespace std;
int lastOccurence(int arr[], int n, int target){
    int st=0 , end=n-1;
    int result=-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(arr[mid]==target){
            st=mid+1;
            result=mid;
        }
        else if(arr[mid]>target){
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return result;
}
int main(){
    int arr[7]={3,4,13,13,13,20,40};
    cout<<lastOccurence(arr, 7, 13);
    return 0;
}