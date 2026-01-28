#include<bits/stdc++.h>
using namespace std;
void selectionsort(vector<int> & vec,int n){
    int c=0;
    int sw=0;

    //selection min ko dundo and then first place se replace krdo
    for(int i=0;i<n-1;i++){
        int min=i;
        
        for(int j=i+1;j<n;j++){
            //now check here 
            c++;
            if(vec[min]>vec[j]){
                min=j;
            }
        }
        if(min!=i){
            swap(vec[min],vec[i]);
            sw++;

        }

}   
 cout<<"swaps:"<<sw<<"\n comparisons:"<<c <<endl;
}
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    vector<int> vec;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        vec.push_back(num);

    }
    selectionsort(vec,n);
    for(int i:vec){
        cout<<i<<" ";

    }
    return 0;

}