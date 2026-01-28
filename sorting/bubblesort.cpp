#include<bits/stdc++.h>
using namespace std;
void bubblesort(vector<int> & arr,int n){
    //bubble sort
    //count comparisons 
    //count swaps this way 
    int swaps=0;
    int c=0;

    for(int i=0;i<n-1;i++){
        bool flag=false;

        for(int j=0;j<n-1-i;j++){
            c++;
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                flag=true;
                swaps++;

            }
        }
        if(flag==false){
            break;
        }
    }
    cout<<"\nno of comparisons:"<<c;
    cout<<"\nno of swaps: "<<swaps<<endl;

}
int main(){
    //bubblesort
    vector<int>v;
    cout<<"Enter n:";
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        v.push_back(num);

    }
    bubblesort(v,n);
    for(auto i:v){
        cout<<i<<" ";

    }

    return 0;

}