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
int main(){
    int arr[]={-1,0,3,5,9,12};
    int target = 9;
    int n=sizeof(arr)/sizeof(arr[0]);
    int low=0;
    int high=n-1;
    cout << iterative(arr, n, low, high, target);
    
    return 0;
}