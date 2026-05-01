#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    string name;
    double weight;
    double value;
};

bool cmp(Item a, Item b) {
    return (a.value / a.weight) > (b.value / b.weight);
}

int main() {
    vector<Item> items = {
        {"Rice", 12, 840},
        {"Salt", 10, 870},
        {"Saffron", 8, 2000},
        {"Sugar", 5, 500}
    };

    sort(items.begin(), items.end(), cmp);

    int thiefCount = 0;

    while (true) {
        double capacity = 9;
        double profit = 0;
        bool tookSomething = false;

        for (int i = 0; i < items.size(); i++) {
            if (items[i].weight == 0) continue;

            if (!tookSomething) {
                cout << "Thief " << thiefCount + 1 << ":\n";
                tookSomething = true;
            }

            if (items[i].weight <= capacity) {
                cout << items[i].weight << " kg " << items[i].name << endl;
                profit += items[i].value;
                capacity -= items[i].weight;
                items[i].weight = 0;
            } else {
                double takenWeight = capacity;
                double takenValue = items[i].value * (capacity / items[i].weight);

                cout << takenWeight << " kg " << items[i].name << endl;

                profit += takenValue;
                items[i].weight -= takenWeight;
                items[i].value -= takenValue;

                break;
            }
        }

        if (!tookSomething) break;

        cout << "Profit = " << profit << endl;
        thiefCount++;
    }

    cout << "Total thieves needed = " << thiefCount << endl;

    return 0;
}