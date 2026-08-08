//Aggressive Cow's.
#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
bool isVAlid(vector<int> &arr,int n,int m,int minAllowedDistance){
    int cows = 1, lastStallPos = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]-lastStallPos >= minAllowedDistance){
            cows++;
            lastStallPos = arr[i];
        }
        if(cows == m) return true;
    }
    return false;
}
int getDistance(vector<int>&arr,int n,int m){
    sort(arr.begin(), arr.end());
    int st = 1,end = arr[n-1] - arr[0];
    int ans = -1;
    while(st <= end){
        int mid = st + (end-st)/2;

        if(isVAlid(arr,n,m,mid)){
            ans = mid;
            st = mid +1;
        }else{
            end = mid -1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr = {1,2,8,4,9};
    int n=4,m=3;
    cout<<getDistance(arr,n,m)<<endl;
    return 0;
}

