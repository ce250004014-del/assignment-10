#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
struct Item {
    int id;
    string name;
    float cost;
};

int main() {
    Item items[8];
    cout << "Enter details of 8 items:\n";
    for (int i = 0; i < 8; i++) {
        cout << "\nItem " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> items[i].id;
        cout << "Enter Name: ";
        cin >> items[i].name;
        cout << "Enter Cost: ";
        cin >> items[i].cost;
    }
    sort(items, items + 8, [](Item a, Item b) {
        return a.cost > b.cost;
    });
    cout << "\nItems sorted in descending order of cost:\n";
    cout << "ID\tName\tCost\n";
    for (int i = 0; i < 8; i++) {
        cout << items[i].id << "\t" << items[i].name << "\t" << items[i].cost << endl;
    }

    return 0;
}





