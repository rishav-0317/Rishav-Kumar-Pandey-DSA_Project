//Maximum Column Sum.
#include<iostream>
using namespace std;
int maxColsum(int mat[][3],int rows,int cols){
    int maxColsum = INT_MIN;
    for(int i=0;i<cols;i++){
        int colSum = 0;
        for(int j=0;j<rows;j++){
            colSum += mat[j][i];
        }
        maxColsum = max(maxColsum,colSum);
    }
    return maxColsum;
}
int main(){
    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int rows = 3;
    int cols = 3;
    cout<<maxColsum(matrix,rows,cols)<<endl;
    return 0;
}