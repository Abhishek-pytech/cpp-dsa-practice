#include<bits/stdc++.h>
using namespace std;

void MoveAll_zeroEnd(){
    int arr[]={0, 1, 4,0,0,0,0,0,0,4,7,8,9,3,4, 0, 5, 2};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>temp;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }
    int nz = temp.size();
    for(int i=0;i<nz;i++){
        arr[i]=temp[i];

    }

    for(int i=nz;i<n;i++){
        arr[i]=0;
    }
    for(auto num:arr){
        cout<< num<< " ";
    }
}

void MoveZero(){
    int arr[]={0, 1, 4,0,0,0,4,7,8,9,3,4, 0, 5, 2};
    int n=sizeof(arr)/sizeof(arr[0]);
    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }

    }
    for(auto num: arr){
        cout<< num<< " ";
    }
}

void removeDublicate(){
    int arr[]={0, 0, 3, 3, 5, 6};
    int n=sizeof(arr)/sizeof(arr[0]);
    set<int>st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }
    int cnt=0;
    for(int num : st){
        cout << num << " ";
        cnt++;
    }
    cout<<cnt;
}
void Removedubli(){
    int arr[]={0,0,3,5,6};
    vector<int>temp;
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]!=arr[j]){
                temp.push_back(arr[j]);
            }
            else if(arr[i]==arr[j]){
                temp.push_back(arr[j]);
            }
        }
    }
    int cnt=0;
    for(auto it:temp){
        cnt++;
    }
    cout<<cnt;
}
void union_of_2arr(){
    int arr1[]={1,4,7,1,4,9,6};
    int arr2[]={3,9,6,4,2};

    set<int> result;
    for (int num : arr1)
    result.insert(num);
    for (int num : arr2) 
    result.insert(num);

    for (int num : result) cout << num << " ";
}
void intersection_of2arr(){
    int arr1[]={1,4,7,1,4};
    int arr2[]={3,9,6,4,2};
    int n1=sizeof(arr1)/sizeof(arr1[0]);
    int n2=sizeof(arr2)/sizeof(arr2[0]);

    vector<int>ans;

    vector<int>vis(n2,0);
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j] && vis[j]==0){
                ans.push_back(arr2[j]);
                vis[j]=1;
                break;
            }
            else if(arr2[j]>arr1[i]){
                break;

            }
        }
    }
    for(auto num:ans){
        cout<<num<< " ";
    }
    
}

void majorityofelement(){
    int arr[]={7, 0, 0, 1, 7, 7, 2, 7, 7};
    int n= sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                cnt++;
            }
        }
        if(cnt>(n/2)){
            cout<< arr[i];
        }
    }
    
    
}

void Leaders (){
    int arr[]={9,8,6,1, 2, 7,8, 3, 1, 2};
    vector<int>ans;
    int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++){
        bool leader=true;
        for(int j=i+1;j<n;j++){
                if(arr[j]>arr[i]){
                    leader=false;
                    break;
                }
        }
        if(leader==true){
            ans.push_back(arr[i]);

        }
    }
    for(auto num: ans){
        cout<<num<< " ";
    }
}

void Rotate_matrix(){
    
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 9, 6},
        {7, 8, 9}
    };
    int n=matrix.size();
    vector<vector<int>>ans(n,vector<int>(n,0));

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(), matrix[i].end());
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<"\n";
    }

    
    
}

vector<int> Two_sum(){
    vector<int>ans;
    int arr[]={1,  2, 10,6, 3};
    int target=7;
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return {};
}

void Three_sum() {
    int arr[] = {2, -2, 0, 3, -3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    set<vector<int>> st;

    for (int i = 0; i < n; i++) {
        set<int>hashset;
        for (int j = i + 1; j < n; j++) {
            int third=-(arr[i]+arr[j]);
            if(hashset.find(third)!=hashset.end()){
                vector<int>temp={arr[i],arr[j],third};
                sort(temp.begin(),temp.end());
                st.insert(temp);
            }
            

            hashset.insert(arr[j]);
            
        }

        
    }

    for (auto num : st) {
        for (int value : num) {
            cout << value << " ";
        }
        cout << "\n";
    }
}

void three_sum1(){
    int arr[] = {2, -2, 0,1,2 -3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    set<vector<int>>st;
    for(int i=0;i<n;i++){
        set<int>hashset;
        for(int j=i+1;j<n;j++){
            int third=-(arr[i]+arr[j]);
            if(hashset.find(third)!=hashset.end()){
                vector<int>temp={arr[i],arr[j],third};
                sort(temp.begin(),temp.end());
                st.insert(temp);

            }
            hashset.insert(arr[j]);
            
        }
    }

    vector<vector<int>>ans(st.begin(),st.end());

    for(auto num: ans){
        for (int value : num) {
            cout << value << " ";
        }
        cout << endl;
    }


}

void majority_seconsolution(){
    unordered_map<int,int>mpp;
    int arr[]={7, 0, 0, 1, 7, 7, 2, 7, 7};
    int n= sizeof(arr)/sizeof(arr[0]);

    for(int  i=0;i<n;i++){
        mpp[arr[i]]++;
    }

    for(auto num:mpp){
        if(num.second>(n/2)){
            cout<<num.first<<" ";
        }
    }
}

void sortArrof_0_1_2_s(){
    int arr[]={1,0,2,1,0};
    int n= sizeof(arr)/sizeof(arr[0]);
    int cnt0, cnt1, cnt2;
    cnt0=0;
    cnt1=0;
    cnt2=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            cnt0++;
        }
        else if(arr[i]==1){
            cnt1++;
        }

        else{
            cnt2++;
        }
    }

    for(int i=0;i<cnt0;i++){
        arr[i]=0;
    }
    for(int i=cnt0;i<=cnt0+cnt1;i++){
        arr[i]=1;
    }

    for(int i=cnt0+cnt1;i<n;i++){
        arr[i]=2;
    }

    for(auto num:arr){
        cout<<num<< " ";
    }

}

void DutchNational_flagalgo(){
    int arr[]={1,0,2,2,0,1,0};
    int n=sizeof(arr)/sizeof(arr[0]);
    int low=0;
    int mid=0;
    int high=n-1;

    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }

        else if(arr[mid]==1){
            mid++;
        }

        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }

    for(auto num:arr){
        cout<<num<< " ";
    }
}
void count_inversion(){
    int arr[]={2, 3, 7, 1, 3, 5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int  j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                cnt++;
            }
        }
    }
    cout<<cnt;
}


void repeating_missing(){
    int repeat=INT_MIN;
    int missing;
    int arr[]={3, 5, 4, 1};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<=n;i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if(arr[j]==i){
                cnt++;
            }
        }

        if(cnt==2) repeat=i;
        if(cnt==0) missing=i;


        }
    cout<< repeat<<" ";
    cout<<missing;
}

void Maximum_Product_Subarray(){
    int arr[]={4,  1, 2};
    int n=sizeof(arr)/sizeof(arr[0]);
    int maxi=INT_MIN;
    for(int i=0;i<n;i++){
        int product=1;
        for(int j=i;j<n;j++){
            product*=arr[j];
            maxi=max(maxi,product);
        }
    }

    cout<<maxi;
}
 void Maximum_Product_Subarray_sufix_prefix(){
    int arr[]={1,  -4 };
    int n=sizeof(arr)/sizeof(arr[0]);
    int maxi=INT_MIN;
    int prefix=1;
    int sufix=1;
    for(int i=0;i<n;i++){
        if(prefix==0){
            prefix=1;
        }
        if(sufix==0){
            sufix=1;
        }

        prefix*=arr[i];
        sufix*=arr[n-i-1];

        maxi=max(maxi,max(prefix,sufix));
    }

    cout<<maxi;

 }

 void spiral_matrix() {
    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    vector<int> ans;

    int m = matrix.size();
    int n = matrix[0].size();

    int left = 0, top = 0;
    int right = n - 1, bottom = m - 1;

    while (left <= right && top <= bottom) {

        // Left to Right
        for (int i = left; i <= right; i++)
            ans.push_back(matrix[top][i]);
        top++;

        // Top to Bottom
        for (int i = top; i <= bottom; i++)
            ans.push_back(matrix[i][right]);
        right--;

        // Right to Left
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                ans.push_back(matrix[bottom][i]);
            bottom--;
        }

        // Bottom to Top
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                ans.push_back(matrix[i][left]);
            left++;
        }
    }

    for (auto it : ans)
        cout << it << " "<< endl;
}
int main(){
    spiral_matrix();
    
    return 0;
}