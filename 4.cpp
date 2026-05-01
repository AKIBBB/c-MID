#include<iostream>
using namespace std;
int main(){
    int S, N, M;
    cin>> S; //Number of days you are required to survive.
    cin>>N; //The maximum unit of food you can buy each day.
    cin>>M; //– Unit of food required each day to survive.
    int total_sunday= S/7;
    int totaldays= (S - total_sunday);
    int foods_need= S * M;
    int max_foods= totaldays * N;
    int days = (foods_need + N - 1) / N;
    cout<<days;
}