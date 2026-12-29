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
int cntStudent(vector<int> nums, int pages){

    int n=nums.size();

    int student=1;
    int pagesStudent=0;

    for(int i=0;i<n;i++){
        if(pagesStudent+nums[i]<=pages){
            pagesStudent+=nums[i];
        }

        else{
            student++;
            pagesStudent=nums[i];
        }
    }

    return student;

}
int Book_Allocation_Problem(vector<int> nums,int m,int n){


    
    

    int low=*max_element(nums.begin(),nums.end());
    int high=accumulate(nums.begin(),nums.end(),0);

    if (m>n) return -1;

    for(int page=low;page<=high;page++){
        if(cntStudent(nums, page)<=m){
            return page;
        }
    }


}

#include <bits/stdc++.h>
using namespace std;

bool canWeplace(vector<int>& nums, int dist, int k, int n) {
    int cntcows = 1;
    int last = nums[0];

    for (int i = 1; i < n; i++) {

        if (nums[i] - last >= dist) {
            cntcows++;
            last = nums[i];
        }

        if (cntcows >= k) {
            return true;
        }
    }

    return false;
}

int Aggressive_Cows(vector<int>& nums, int k, int n) {

    sort(nums.begin(), nums.end());

    for (int i = 1; i <= nums[n - 1] - nums[0]; i++) {

        if (canWeplace(nums, i, k, n) == true) {
            continue;
        }

        return i - 1;
    }

    return nums[n - 1] - nums[0];
}

int Find_peak_element(vector<int>nums, int n){

    for(int i=0;i<n;i++){
        if((i==0 || nums[i-1]<nums[i]) && ( i==n-1 || nums[i]> nums[i+1] )){
            return i;
        }
    }

    return -1;

}
int partition(vector<int> &nums, int sum){
        int n=nums.size();

        int parttitions=1;
        int subsum=0;

        for(int i=0;i<n;i++){

            if(subsum+nums[i]<=sum){
                subsum+=nums[i];
            }
            else{
                parttitions++;
                subsum=nums[i];
            }

        }

        return parttitions;


    }
    int largestSubarraySumMinimized(vector<int> &nums, int k) {
        

        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);

        while(low<=high){
            int mid=(low+high)/2;

            if(partition(nums,mid) > k){
                low=mid+1;

            }
            else{
                high=mid-1;
            }
        }

        return low;


}

int Findrow_with_maximum_1s(vector<vector<int>>mat, int n, int m){

    int ind=-1;
    int max_ind=-1;

    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<m;j++){
            cnt+=mat[i][j];
        }

        if(cnt>max_ind){
            max_ind=cnt;
            ind=i;
        }
    }

    return ind;


}

bool Search_ina_2DMatrix(vector<vector<int>> mat,int n,int m, int target){

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(mat[i][j]==target){
                return true;
            }
        }


    }
    return false;

}

bool Search_in2Dmatrix_II(vector<vector<int>> &mat, int n, int m, int target) {

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(mat[i][j] == target) {
                return true;
            }
        }
    }

    return false;
}

int main() {

    int target = 16;

    vector<vector<int>> mat = {
        {1, 4, 7, 11, 15},
        {2, 5, 8, 12, 19},
        {3, 6, 9, 16, 22},
        {10, 13, 14, 17, 24},
        {18, 21, 23, 26, 30}
    };

    int n = mat.size();
    int m = mat[0].size();

    cout << Search_in2Dmatrix_II(mat, n, m, target);

    return 0;
}


