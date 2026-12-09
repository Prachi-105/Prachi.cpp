#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    for(int i = 0 ; i < nums.size() ; i++) {
        for(int j = i+1 ; j < nums.size() ; j++) {
            if(nums.at(i) + nums.at(j) == target) {
                return {i, j};
            }
        }
    }
    return {-1, -1};
}
int main() {
    vector<int> nums = {2, 3, 7, 9};
    vector<int> result = twoSum(nums, 10);
    cout << result[0] << " " << result[1] << endl;
}