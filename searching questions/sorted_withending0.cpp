#include<bits/stdc++.h>
using namespace std;
///element be like 2 4 6 8 0 0 0 0 0 0  where m 
int bsearch(vector<int> & arr,int t){
    int low=0;
    int high=arr.size()-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==t){
            return mid; //index returned;

        }
        else if(arr[mid]>t || arr[mid]==0)
        {
            high=mid-1;

        }
        else{
            low=mid+1;

        }
    }
    return -1;
    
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
    for(auto i:arr){
        cout<<i<<" ";
    }
    int t;
    cout<<"\n enter taregt:";
     cin>>t;
    cout<<"is at index:"<<bsearch(arr,t);


    return 0;

}
