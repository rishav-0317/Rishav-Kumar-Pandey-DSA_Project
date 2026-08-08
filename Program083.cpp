//Merge 2 Sorted Arrays.

#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &nums1,int m,vector<int> &nums2,int n){
    int idx = m+n-1,i = m-1, j = n-1;

    while(i >= 0 && j >= 0){
        if(nums1[i]>=nums2[j]){
            nums1[idx--] = nums1[i--];
        }else{
            nums1[idx--] = nums2[j--];
        }
    }
    while(j>=0){
        nums1[idx--] = nums2[j--];
    }
}
void printArray(vector<int>&nums,int m,int n){
    int a = m+n;
    for(int i=0; i<a; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int>vec1 = {1,2,3,0,0,0};
    vector<int>vec2 = {2,5,6};
    int m = 3,n=3;
    merge(vec1,m,vec2,n);
    printArray(vec1,m,n);
    return 0;
}