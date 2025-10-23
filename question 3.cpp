#include <iostream>
#include <string>
using namespace std;
struct Employee {
    int id;
    string name;
    float salary;
};
int main() {
    Employee emp[10];
    int n = 10;
    cout << "Enter details of 10 employees:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nEmployee " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> emp[i].id;
        cout << "Enter Name: ";
        cin >> emp[i].name;
        cout << "Enter Salary: ";
        cin >> emp[i].salary;
    }
    int choice;
    do {
        cout << "\n=========== Employee Menu ===========\n";
        cout << "1. Display all employee details\n";
        cout << "2. Search employee by ID\n";
        cout << "3. Increase salary (if less than ₹30,000 by 10%)\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1: {
                cout << "\nID\tName\tSalary\n";
                cout << "-----------------------------\n";
                for (int i = 0; i < n; i++) {
                    cout << emp[i].id << "\t" << emp[i].name << "\t" << emp[i].salary << endl;
                }
                break;
            }
            case 2: {
                int searchId, found = 0;
                cout << "Enter employee ID to search: ";
                cin >> searchId;
                for (int i = 0; i < n; i++) {
                    if (emp[i].id == searchId) {
                        cout << "\nEmployee Found:\n";
                        cout << "ID: " << emp[i].id << endl;
                        cout << "Name: " << emp[i].name << endl;
                        cout << "Salary: " << emp[i].salary << endl;
                        found = 1;
                        break;
                    }
                }
                if (!found)
                    cout << "Employee with ID " << searchId << " not found.\n";
                break;
            }
            case 3: {
                for (int i = 0; i < n; i++) {
                    if (emp[i].salary < 30000) {
                        emp[i].salary *= 1.10;
                    }
                }
                cout << "\nSalary updated for employees earning below ₹30,000.\n";
                break;
            }
            case 4:
                cout << "\nExiting program...\n";
                break;
            default:
                cout << "\nInvalid choice. Please try again.\n";
        }
    } while (choice != 4);
    return 0;
}


