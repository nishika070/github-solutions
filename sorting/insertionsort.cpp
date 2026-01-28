#include<bits/stdc++.h>
using namespace std;
void insertionsort(vector<int> & arr,int n){
    //insertion sort 
     int sw=0;
        int c=0;

    for(int i=1;i<n;i++){
       
        int j=i;//take 1 as 0th index we assume to be sorted
        int el=arr[i];
        c++;
        while(j>0&& arr[j-1]>el){
            arr[j]=arr[j-1];
            j--;
            sw++;

        }
        arr[j]=el;

    }
cout<<"\n shifting:="<<sw<<"\n c:"<<c<<endl;

}
int main(){
    int n;
    cin>>n;
    vector<int> vec;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        vec.push_back(num);
    }
    insertionsort(vec,n);
    for(auto i :vec){
        cout<<i<<" ";

    }
    return 0;

}