#include<bits/stdc++.h>
using namespace std;

int lowerBound(int arr[],int n,int ans,int low,int high, int target){
    while(low<=high){
        int mid=(low+high)/2;

        if(arr[mid]>=target){
            ans=mid;
            high=mid-1;
        }

        else{
            low=mid+1;
        }
    }

    return ans;
    
}
int upperBound(int arr[],int n,int ans,int low,int high, int target){
    while(low<=high){
        int mid=(low+high)/2;

        if(arr[mid]>target){
            ans=mid;
            high=mid-1;
        }

        else{
            low=mid+1;
        }
    }

    return ans;
    
}
int main(){
    int arr[]={3,5,8,15,19};
    int n=sizeof(arr)/sizeof(arr[0]);
    int ans=n;
    int low=0;
    int high=n-1;
    int target=29;
    cout<<upperBound(arr,n,ans,low,high,target);
    return 0;
}