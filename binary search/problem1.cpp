#include<bits/stdc++.h>
using namespace std;

int iterative(int arr[], int n, int low, int high, int target){
    while(low <= high){
        int mid = low + (high - low) / 2;

        if(arr[mid] == target){
            return mid;
        }
        else if(target > arr[mid]){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return -1;
}


int recursive(int arr[],int n, int low, int high,int target){
    if(low>high){
        return -1;
    }
    int mid=(low+high)/2;

        if(arr[mid]==target){
            return mid;
        }
        else if(target>arr[mid]){
            return recursive(arr,n,mid+1,high,target);

        }

        else{
            return recursive(arr,n, low, mid-1, target);
        }
    }
    
int main(){
    int arr[]={-1,0,3,5,12};
    int target = 1;
    int n=sizeof(arr)/sizeof(arr[0]);
    int low=0;
    int high=n-1;
    cout << recursive(arr, n, low, high, target);
    
    return 0;
}