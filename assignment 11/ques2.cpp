#include <iostream>
#include <string>

using namespace std;

struct Student {
    string name;
    int age;
    string gender;
    string branch;
};

int main() {
    const int initial_size = 100;
    const int new_size = 200;

   
    Student students[initial_size];

   
    for (int i = 0; i < initial_size; ++i) {
        students[i].name = "Student" + to_string(i + 1);
        students[i].age = 18 + (i % 5); // Example: ages between 18 and 22
        students[i].gender = (i % 2 == 0) ? "Male" : "Female";
        students[i].branch = (i % 3 == 0) ? "Computer Science" : (i % 3 == 1) ? "Electrical Engineering" : "Mechanical Engineering";
    }

    cout << "Students before resizing (first 5 students):" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "Name: " << students[i].name
             << ", Age: " << students[i].age
             << ", Gender: " << students[i].gender
             << ", Branch: " << students[i].branch << endl;
    }

    Student resized_students[new_size];

    for (int i = 0; i < initial_size; ++i) {
        resized_students[i] = students[i];
    }

    for (int i = initial_size; i < new_size; ++i) {
        resized_students[i].name = "Student" + to_string(i + 1);
        resized_students[i].age = 18 + (i % 5); // Example: ages between 18 and 22
        resized_students[i].gender = (i % 2 == 0) ? "Male" : "Female";
        resized_students[i].branch = (i % 3 == 0) ? "Computer Science" : (i % 3 == 1) ? "Electrical Engineering" : "Mechanical Engineering";
    }

    cout << "\nStudents after resizing (first 5 students):" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "Name: " << resized_students[i].name
             << ", Age: " << resized_students[i].age
             << ", Gender: " << resized_students[i].gender
             << ", Branch: " << resized_students[i].branch << endl;
    }

    cout << "\nStudents after resizing (last 5 students):" << endl;
    for (int i = new_size - 5; i < new_size; ++i) {
        cout << "Name: " << resized_students[i].name
             << ", Age: " << resized_students[i].age
             << ", Gender: " << resized_students[i].gender
             << ", Branch: " << resized_students[i].branch << endl;
    }

    return 0;
}