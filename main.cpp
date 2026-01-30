#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice;

    // Change this path to YOUR project folder
    string filePath = "C:\\Users\\YourName\\Documents\\CodeBlocks Projects\\StudentManagement\\students.txt";

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {
            int roll, marks;
            string name;
            float percentage;

            cout << "Enter Roll Number: ";
            cin >> roll;

            cout << "Enter Name (single word): ";
            cin >> name;

            cout << "Enter Marks (out of 100): ";
            cin >> marks;

            percentage = marks; // simple percentage for now

            // Save to file (full path ensures it appears in project folder)
            ofstream file(filePath, ios::app);
            if(file.is_open()) {
                file << roll << " " << name << " " << marks << " " << percentage << endl;
                file.close();
                cout << "Student added successfully!\n";
            } else {
                cout << "Error: Could not open file!\n";
            }
        }
        else if(choice == 2) {
            int roll, marks;
            string name;
            float percentage;

            ifstream file(filePath);
            if(!file) {
                cout << "No students found. Please add students first.\n";
            } else {
                cout << "\nRoll\tName\tMarks\tPercentage\n";
                while(file >> roll >> name >> marks >> percentage) {
                    cout << roll << "\t" << name << "\t" << marks << "\t" << percentage << "%\n";
                }
                file.close();
            }
        }

    } while(choice != 3);

    return 0;
}
