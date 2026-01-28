#include<bits/stdc++.h>
using namespace std;
int partition(vector<int> & arr,int low,int high){
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    while(i<=j){
        while(i<=j && arr[i]<=pivot ){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i<j)
        swap(arr[i],arr[j]);
    }
    swap(arr[j],arr[low]);
    return j;
}
void quicksort(vector<int >&arr,int low,int high){
    if(low<high){
        int pivot=partition(arr,low,high);
        quicksort(arr,low,pivot-1);
        quicksort(arr,pivot+1,high);
        return ;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> arr;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        arr.push_back(temp);
    }
    cout<<"\n Original array: ";
    for(auto i:arr){
        cout<<i<<" ";

    }
    cout<<"\n After sort: ";
    quicksort(arr,0,n-1);
    for(auto i:arr){
        cout<<i<<" ";

    }
    return 0;

}