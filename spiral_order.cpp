#include<iostream>
#include<string>
#include<vector>
#include<climits>
using namespace std;
vector<int>spiralOrder(vector<vector<int>>&mat){
    int n=mat.size(), m=mat[0].size();
    int sr=0, sc=0, er=n-1 ,ec=m-1;
    vector<int>ans;
    while(sr<=er && sc<=ec){
        for(int j=sc ; j<=ec ; j++){
            ans.push_back(mat[sr][j]);
        }
        for(int i=sr+1 ; i<=er ; i++){
            ans.push_back(mat[i][ec]);
        }
        for(int j=ec-1 ; j>=sc ; j--){
            if(sr==er){
                break;
            }
            ans.push_back(mat[er][j]);
        }
        for(int i=er-1 ; i>=sr+1 ; i--){
            if(sc==ec){
                break;
            }
            ans.push_back(mat[i][sc]);
        }
        sr++ ; er-- ; sc++ ; ec--;
    }
    return ans;
}
int main(){
    vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
    for(int x : spiralOrder(mat)){
        cout<<x<<" ";
    }
    return 0;
}

