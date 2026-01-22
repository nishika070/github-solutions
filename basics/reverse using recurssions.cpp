#include<bits/stdc++.h>
using namespace std;
int sum=1;
void  recur(int * arr,int s,int e ){  
    //base case
    if(s>=e){
        return ;
    }
    swap(arr[s],arr[e]);
    recur(arr,s+1,e-1);

    return ;
}
int main(){
    int arr[]={1,2,3,4,5,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    recur(arr,0,n-1);
    for(int i:arr){
        cout<<i<<" ";

    }
    return 0;
}