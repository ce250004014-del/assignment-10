#include <iostream>
#include <string>
using namespace std;
struct Marks {
    float math;
    float science;
    float english;
};
struct Student {
    int rollNo;
    string name;
    Marks marks;
    float average;
};
int main() {
    Student students[5];
    cout << "Enter details of 5 students:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        cout << "roll no: ";
        cin >> students[i].rollNo;
        cout << "name: ";
        cin >> students[i].name;
        cout << "marks in math: ";
        cin >> students[i].marks.math;
        cout << "marks in science: ";
        cin >> students[i].marks.science;
        cout << "marks in english: ";
        cin >> students[i].marks.english;
        students[i].average = (students[i].marks.math + students[i].marks.science + students[i].marks.english) / 3.0;
    }
    int highestIndex = 0, lowestIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].average > students[highestIndex].average)
            highestIndex = i;
        if (students[i].average < students[lowestIndex].average)
            lowestIndex = i;
    }
    cout << "\n-------------------------------------------\n";
    cout << "Student with Highest Average Marks:\n";
    cout << "Roll No: " << students[highestIndex].rollNo << endl;
    cout << "Name: " << students[highestIndex].name << endl;
    cout << "Average Marks: " << students[highestIndex].average << endl;

    cout << "\nStudent with Lowest Average Marks:\n";
    cout << "Roll No: " << students[lowestIndex].rollNo << endl;
    cout << "Name: " << students[lowestIndex].name << endl;
    cout << "Average Marks: " << students[lowestIndex].average << endl;
    cout << "-------------------------------------------\n";
  return 0;
}




