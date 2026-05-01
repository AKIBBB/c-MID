#include<iostream>
#include <algorithm>
using namespace std;

void merge(int a[], int l, int m, int r){
    int Left_size = m-l+1;
    int Right_size = r-m;
    int L[Left_size];
    int R[Right_size];
    int k=0;
    for (int i = l; i <= m; i++)
    {
        L[k]=a[i];
        k++;
    }
    k=0;
    for (int i = m+1; i <= r; i++)
    {
        R[k]=a[i];
        k++;
    }
    int current=l;
    int i=0,j=0;
    while (i< Left_size && j< Right_size)
    {
        if (L[i]< R[j]){
            a[current]=L[i];
            i++;
        }
        else{
            a[current]=R[j];
            j++;
        }
        current++;
    }
    while (i<Left_size)
    {
        a[current]=L[i];
        i++;
        current++;
    }
    
    while (j<Right_size)
    {
        a[current]=R[j];
        j++;
        current++;
    }
    
}

void mergeSort(int a[], int l, int r){
    if (l < r){
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int chocolateDistribution(int a[], int n, int m){
    if (m > n) return -1;

    int minDiff = 1e9;

    for (int i = 0; i <= n - m; i++){
        int diff = a[i + m - 1] - a[i];
        if (diff < minDiff){
            minDiff = diff;
        }
    }

    return minDiff;
}

int main(){
    int n;
    int m;
    cin>>n;
    cin>>m;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    mergeSort(arr,0,n-1);
    
    // for(int i = 0; i < n; i++){
    //     cout<<arr[i]<<" ";
    // }
    cout << chocolateDistribution(arr, n, m) << endl;
    

}

// 10
// 5
// 2 3 4 10 1 4 6 8 9 15