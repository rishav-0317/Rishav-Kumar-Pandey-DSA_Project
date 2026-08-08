//Next Permutation.

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void nextPermutation(vector<int> &A){
    int pivot = -1;
    int n = A.size();
    for(int i=n-2;i>=0;i--){
        if(A[i]<A[i+1]){
            pivot=i;
            break;
        }
    }

    if(pivot == -1){
        reverse(A.begin(),A.end());
        return;
    }

    //2nd step: next larger element.

    for(int i=n-1; i>pivot; i--){
        if(A[i]>A[pivot]){
            swap(A[i],A[pivot]);
            break;
        }
    }

    //3rd step:reverse[piv+1 to n-1]
    //reverse(A.begin()+pivot+1,A.end());

    int i = pivot+1,j=n-1;
    while(i<=j){
        swap(A[i++],A[j--]);
    }
}
void printArray(vector<int>&nums){
    int n= nums.size();
    for(int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int>vec={1,2,3};
    nextPermutation(vec);
    printArray(vec);
    return 0;
}