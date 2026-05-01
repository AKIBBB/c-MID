#include <iostream>
using namespace std;
int unbounted_knapsack(int n, int s, int val[], int w[])
{
    if(n==0 || s==0){
        return 0;
    }
    if (w[n - 1] <= s)
    {
        int op1 = val[n - 1] + unbounted_knapsack(n, s - w[n - 1], val, w);

        int op2 = unbounted_knapsack(n - 1, s, val, w);
        return max(op1, op2);
    }
    else{
        return unbounted_knapsack(n - 1, s, val, w);
    }
}

int main()
{
    int n;
    cin >> n;
    int s;
    cin >> s;
    int val[n];
    int weight[n];
    for (int i = 0; i < n; i++)
    {
        cin >> val[i];
    }

    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }
}