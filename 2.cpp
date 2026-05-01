#include <iostream>
#include <algorithm>
using namespace std;
void merge(int a[], int l, int m, int r)
{
    int left_size = m - l + 1;
    int right_size = r - m;
    int L[left_size];
    int R[right_size];
    int k = 0;
    for (int i = l; i <= m; i++)
    {
        L[k] = a[i];
        k++;
    }
    k = 0;
    for (int i = m + 1; i <= r; i++)
    {
        R[k] = a[i];
        k++;
    }
    int i = 0;
    int j = 0;
    int curr = l;
    while (i < left_size && j < right_size)
    {
        if (L[i] < R[j])
        {
            a[curr] = L[i];
            i++;
        }
        else
        {
            a[curr] = R[j];
            j++;
        }
        curr++;
    }
    while (i < left_size)
    {
        a[curr] = L[i];
        i++;
        curr++;
    }

    while (j < right_size)
    {
        a[curr] = R[j];
        j++;
        curr++;
    }
}

void mergSort(int a[], int l, int r)
{
    if (l < r)
    {
        int m = (l + r) / 2;
        mergSort(a, l, m);
        mergSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}
int main()
{
    int r[3] = {2500, 1500};
    int v[] = {2000, 3000, 4000};
    mergSort(r, 0, 2);
    mergSort(v, 0, 1);
    int m = 0; // students
    int n = 0; // scholarships
    int res = 0;

    while (m < 2 && n < 3)
    {
        if (v[n] >= r[m])
        {
            res++;
            m++;
            n++;
        }
        else
        {
            n++;
        }
    }
    cout << res;
}