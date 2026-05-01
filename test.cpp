#include<iostream>
#include<algorithm>
using namespace std;
void merge(int arr[],int l, int m, int r){
    int left_size=m-l+1;
    int right_size= r-m;
    int left_arr[left_size];
    int right_arr[right_size];
    int k=0;
    for(int i=l;i<=m; i++){
        left_arr[k]=arr[i];
        k++;
    }
    k=0;
    for(int i=m+1; i<=r;i++){
        right_arr[k]=arr[i];
        k++;
    }
    int i=0;
    int j=0;
    int curr=l;
    while (i < left_size && j< right_size )
    {
        if(left_arr[i] < right_arr[j]){
            arr[curr]=left_arr[i];
            i++;
        }
        else{
            arr[curr]=right_arr[j];
            j++;
        }
        curr++;  
    }

    while (i < left_size)
    {
        arr[curr]=left_arr[i];
        i++;
        curr++;
    }
    
    while (j < right_size)
    {
        arr[curr]=right_arr[j];
        j++;
        curr++;
    }
    
}

void mergeSort(int arr[], int l, int r){
    if(l<r){
        int m=(l+r)/2;
        mergeSort(arr,l,m);
        mergeSort(arr,m+1,r);
        merge(arr,l,m,r);
    }
}
int main(){
    int n;
    int m;
    cin>>n;
    cin>>m;
    int a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    mergeSort(a,0,n-1);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }

}