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
int main(){
     hashhh();

    return 0;


}