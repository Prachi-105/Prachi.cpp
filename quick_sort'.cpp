#include<iostream>
#include<string>
#include<vector>
using namespace std;

int partition(vector<int> &arr, int st, int end) {
    int i = st-1, piv = arr[end];

    for(int j = st; j < end; j++){
        if(arr[j] <= piv) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    
    i++;
    swap(arr[end], arr[i]);
    return i;
}

void quickSort(vector<int> &arr, int st, int end) {
    if(st < end){
        int pivIdx = partition(arr, st, end);

        quickSort(arr, pivIdx+1, end);
        quickSort(arr, st, pivIdx-1);
    }
}

int main() {
    vector<int> arr = {4, 1, 2, 6, 3, 5};

    quickSort(arr, 0, arr.size()-1);
    for(int val : arr) {
        cout << val << " ";
    }

    return 0;
}