#include<iostream>
using namespace std;
void merge(double arr[], int l, int m, int r){
    int left_size=m-l+1;
    int right_size=r-m;
    double L[left_size];
    double R[right_size];
    int k=0;
    for(int i=l;i<=m;i++){
        L[k]=arr[i];
        k++;
    }
    k=0;
    for(int i=m+1;i<=r;i++){
        R[k]=arr[i];
        k++;
    }
    int i=0;
    int j=0;
    int curr=l;
    while (i<left_size && j<right_size)
    {
        if(L[i]>R[j]){
            arr[curr]=L[i];
            i++;
        }
        else{
            arr[curr]=R[j];
            j++;
        }
        curr++;
    }
    while (i<left_size)
    {
        arr[curr]=L[i];
        i++;
        curr;
    }
    while (j<right_size)
    {
        arr[curr]=R[j];
        j++;
        curr++;
    }
}

void mergeSort(double arr[], int l, int r){
    if(l<r){
        int m=(l+r)/2;
        mergeSort(arr,l,m);
        mergeSort(arr,m+1,r);
        merge(arr,l,m,r);
    }
}
double totalcost(double arr[], int n, int k){
    double cost=0;

    for (int i = 0; i < n; i++)
    {
        if(i<k){
            cost=cost + arr[i] * 0.7;
        }
        else{
            cost+=arr[i];
        }
    }
    return cost;
    
}
int main(){
    int n,m;
    cin>>n;
    cin>>m;
    double a[n];
    for(int i=0; i<n;i++){
        cin>>a[i];
    }
    mergeSort(a,0,n-1);
    // for (int i = 0; i < n; i++)
    // {
    //     cout<< a[i]<<endl;
    // }
    double res=totalcost(a,n,m);
    cout<<res;


}