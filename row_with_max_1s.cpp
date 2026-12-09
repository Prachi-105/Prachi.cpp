#include<iostream>
#include<string>
#include<vector>
#include<climits>
using namespace std;
int lowerBound(int row[], int m , int x){
    int ans=m;
    int st=0 , end=m-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(row[mid]>=x){
            ans=mid;
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return ans;
}
int rowMax1s(int mat[][3], int n, int m){
    int maxCount=0;
    int result=-1;
    for(int i=0 ; i<n ; i++){
        int firstOne=lowerBound(mat[i], m , 1);
        int countOne=m-firstOne;
        if(countOne>maxCount){
            maxCount=countOne;
            result=i;
        }
    }
    return result;
}
int main(){
    int mat[3][3]={{1,0,0},{0,1,1},{1,0,1}};
    cout<<rowMax1s(mat,3,3);
    return 0;
}

