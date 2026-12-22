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




int Searchin_rotatedsorted_array_I(int arr[], int n, int low, int high, int target) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        // Left half is sorted
        if (arr[low] <= arr[mid]) {
            if (arr[low] <= target && target < arr[mid]) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        // Right half is sorted
        else {
            if (arr[mid] < target && target <= arr[high]) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
    }

    return -1;
}

int Searchin_rotatedsorted_array_II(int arr[], int n, int low, int high , int k){
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==k){
            return true;
        }

        if(arr[low]==arr[mid]&& arr[mid]==arr[high]){
            low=low+1;
            high=high-1;
            continue;
        }

        if(arr[low]<=arr[mid]){
            if(arr[low]<=k && k<=arr[mid]){
                high=mid-1;

            }
            else{
                low=mid+1;
            }
        }
        else{
            if(arr[mid]<=k && k<=arr[high]){
                low=mid+1;

            }
            else{
                high=mid-1;
            }
        }
    }

    return false;

}

int Findouthowmanytimes_thearrayis_rotated(int arr[], int n, int low, int high , int k){

    int mini=INT_MAX;
    int index=-1;

    for(int i=0;i<n;i++){
        if(arr[i]<mini){
            index=i;
            mini=arr[i];
        }
    }
    return index;

}

int Findsquare_rootofa_number(int n){
    int ans=1;
    for(int i=1;i<=n;i++){
        if(i*i<=n){
            ans=i;
        }
        else{
            break;
        }
    }

    return ans;
}

int Find_thesmallest_divisor(int arr[], int n, int limit) {

    int maxi = *max_element(arr, arr + n);

    for (int d = 1; d <= maxi; d++) {

        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += ceil((double)arr[i] / d);
        }

        if (sum <= limit) {
            return d;
        }
    }

    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int limit = 8;

    cout << Find_thesmallest_divisor(arr, n, limit);

    return 0;
}

