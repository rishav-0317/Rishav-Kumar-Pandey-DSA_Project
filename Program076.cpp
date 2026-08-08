//Painter's Partition Problem.



#include<iostream>
#include<vector>
using namespace std;
bool isValid(vector<int> &arr,int n,int m,int maxAllowedBox){
    int p =1,box=0;
    for(int i=0; i<n; i++){
        if(arr[i]>maxAllowedBox){
            return false;
        }

        if(box+arr[i]<=maxAllowedBox){
            box+=arr[i];
        }else{
            p++;
            box = arr[i];
        }
    }
    return p>m?false:true;

}
int Painter(vector<int>&arr,int n, int m){
    if(m>n) return -1;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    int st=0, end=sum;
    int ans = -1;

    while(st <= end){
        int mid = st + (end-st)/2;
        
        if(isValid(arr,n,m,mid)){
            ans = mid;
            end  = mid -1;
        }else{
            st = mid + 1;
        }
    }
    return ans;

}
int main(){

    vector<int> arr = {40,30,10,20};
    int n = 4, m = 2;
    cout<<Painter(arr,n,m)<<endl;
    return 0;
}