#include<bits/stdc++.h>
using namespace std;

void hashhh(){
    int arr[] = {2, 3, 2, 1, 3, 2, 4, 1};
    int n=sizeof(arr)/sizeof(arr[0]);

    int hash[5]={0};

    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }

    for(int i=0;i<5;i++){
        cout<< hash[i]<<endl;

    }
}

void stringhashh(){
    string s = "abacabad";
    int n=s.size();
    int hash[26]={0};
    for(int i=0;i<n;i++){
        hash[s[i]-'a']++;
    }

    for(int i=0;i<26;i++){
        cout<< hash[i];
    }
}

void Longest_subarray_with_sum_K(){
    int arr[]={10, 5, 2, 7, 1, 9};
    int k=15;
    int n=sizeof(arr)/sizeof(arr[0]);
    int len=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            if(sum==k){
                len=max(len,j-i+1);
            }
        }
    }
    cout<<len;
}


void Longest_subarray_with_sum_0(){
    int arr[]={15, -2, 2, -8, 1, 7, 10, 23};
    int n=sizeof(arr)/sizeof(arr[0]);
    int maxlen=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];

            if(sum==0){
                maxlen=max(maxlen,j-i+1);
            }
        }
        
    }

    cout<<maxlen;
}
int main(){
    Longest_subarray_with_sum_0();

    return 0;


}