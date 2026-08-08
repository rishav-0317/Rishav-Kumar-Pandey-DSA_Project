//Book Allocation problem.
//O(nlogn).

#include<iostream>
#include<vector>
using namespace std;
bool isValid(vector<int> &nums,int n, int m, int maxAllowedPages){
    int stu=1;
    int pages = 0;

    for(int i=0; i<n; i++){
        if(nums[i]>maxAllowedPages){
            return false;
        }

        if(pages + nums[i]<=maxAllowedPages){
            pages += nums[i];
        }else{
            stu++;
            pages = nums[i];
        }
    }
    return stu>m?false:true;
}
int BookAllocation(vector<int> &nums,int n, int m){
    if(m>n) return -1;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += nums[i];
    }
    int st =0;
    int end = sum;
    int ans = -1;
    while(st <= end){
        int mid = st + (end - st)/2;
        
        if(isValid(nums, n, m, mid)){
            ans = mid;
            end = mid -1;

        }else{
            st = mid + 1;
        }
    }
    return ans;
}



int main(){

    vector<int>vec={2,1,3,4};
    int n= 4;
    int m = 2;

    cout<<BookAllocation(vec,n,m)<<endl;
    return 0;
}