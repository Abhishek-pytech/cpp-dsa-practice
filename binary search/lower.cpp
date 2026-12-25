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




int possible(int n, vector<int>& nums, int day, int k, int m) {

    int cnt = 0;
    int NofB = 0;

    for (int i = 0; i < n; i++) {

        if (nums[i] <= day) {
            cnt++;
        }
        else {
            NofB += (cnt / k);
            cnt = 0;
        }
    }

    NofB += (cnt / k);

    return NofB >= m;
}

int roseGarden(int n, vector<int>& nums, int k, int m) {

    if (1LL * m * k > n) {
        return -1;
    }

    int mini = INT_MAX;
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++) {
        mini = min(mini, nums[i]);
        maxi = max(maxi, nums[i]);
    }

    for (int i = mini; i <= maxi; i++) {

        if (possible(n, nums, i, k, m)) {
            return i;
        }
    }

    return -1;
}

int CapacitytoShipPackagesWithinD_Days(vector<int> nums,int cap,int n){

    int days=1;
    int load=0;

    for(int i=0;i<n;i++){
        if(load+nums[i]>cap){
            days+=1;
            load=nums[i];
        }
        else{
            load+=nums[i];
        }
    }

    return days;


}

int shipWithinDays(vector<int> nums,int days){

    int n=nums.size();
    int maxi= *max_element(nums.begin(), nums.end());

    int sum=accumulate(nums.begin(), nums.end(), 0);

    for(int i=maxi;i<=sum;i++){

        if( CapacitytoShipPackagesWithinD_Days(nums,i,n)<=days){
            return i;
        }

    }

}
#include <bits/stdc++.h>
using namespace std;

int cntStudent(vector<int>& nums, int pages) {

    int n = nums.size();
    int student = 1;
    int pagesStudent = 0;

    for (int i = 0; i < n; i++) {

        if (pagesStudent + nums[i] <= pages) {
            pagesStudent += nums[i];
        }
        else {
            student++;
            pagesStudent = nums[i];
        }
    }

    return student;
}

int Book_Allocation_Problem(vector<int>& nums, int m) {

    int n = nums.size();

    if (m > n) return -1;

    int low = *max_element(nums.begin(), nums.end());
    int high = accumulate(nums.begin(), nums.end(), 0);

    for (int pages = low; pages <= high; pages++) {

        int students = cntStudent(nums, pages);

        if (students <= m) {
            return pages;
        }
    }

    return -1;
}

int main() {

    vector<int> nums = {25, 46, 28, 49, 24};
    int m = 4;

    cout << Book_Allocation_Problem(nums, m);

    return 0;
}


