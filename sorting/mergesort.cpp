#include<bits/stdc++.h>
using namespace std;
void merge(vector<int> & vec,int low,int mid,int high){
    int n1=mid-low+1;//2-3 so 3-2+1=(=2
    int n2=high-mid;//cozz ek extra (right is heavy)
    vector<int> L(n1),R(n2);//123....1245
    for(int i=0;i<n1;i++){
        L[i]=vec[low+i];
    }
    for(int j=0;j<n2;j++){
        R[j]=vec[mid+1+j];
    }
    int i=0;
    int j=0;

    int k=low;

    while(i<n1 && j<n2){
        if(L[i]<=R[j]){
            vec[k++]=L[i++];


        }
        else{
            vec[k++]=R[j++];
        }

    }
    while(i<n1){
        vec[k++]=L[i++];

    }
    while(j<n2){
        vec[k++]=R[i++];
    }
}
void mergesort(vector<int> & vec,int low,int high){
    
    if(low>=high){
        return ;
    }
    int mid=low+(high-low)/2;//e+l/2-e/2
    mergesort(vec,low,mid);
    mergesort(vec,mid+1,high);//right side heavier

    merge(vec,low,mid,high);
}
int main(){
    vector<int> v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        v.push_back(num);

    }
    cout<<"\n original vector:\n";

    for(auto i: v){
        cout<<i<<" ";
    }
    mergesort(v,0,n-1);//n-1 coz last index as high should be passed 
    cout<<"\nsorted array :\n";
    for(auto i: v){
        cout<<i<<" ";
    }
    return 0;

}