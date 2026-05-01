#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<pair<int,int>> v = {
        {8,12}, {6,9}, {11,14}, {2,7},
        {1,7}, {12,20}, {7,12}, {13,19}
    };

    sort(v.begin(), v.end(), [](auto a, auto b){
        return a.second < b.second;
    });

    int count = 0;
    int last_end = -1;

    for (auto x : v) {
        if (x.first >= last_end + 1) {
            count++;
            last_end = x.second;
        }
    }

    cout << count << endl;

    return 0;
}