//Spiral Matrix.

#include<iostream>
#include<vector>
using namespace std; 
vector<int>spiralOrder(vector<vector<int>>& matrix){
    vector<int>ans;
    int m = matrix.size(),n = matrix[0].size();
    int srow = 0,scol = 0,erow = m-1,ecol = n-1;

    while(srow<=erow && scol<=ecol){
        //top
        for(int j=scol; j<=ecol; j++){
            ans.push_back(matrix[srow][j]);
        }
        //right
        for(int i=srow; i<=erow;i++){
            ans.push_back(matrix[i][ecol]);
        }
        //bottom
        for(int j=ecol;j>=scol;j--){
            if(srow == erow){
                break;
            }
            ans.push_back(matrix[erow][j]);
        }
        //left
        for(int i=erow-1;i>=srow+1;i--){
            if(scol == ecol){
                break;
            }
            ans.push_back(matrix[i][scol]);
        }

        srow++; erow--;scol++;ecol--;
    }
    return ans;
}
int main(){
    vector<vector<int>>mat = {{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15}};
    vector<int>result = spiralOrder(mat);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
    return 0;
}