#include <iostream>
#include <vector>
using namespace std;

template <typename T>
class Calculate {
private:
    T id;
    string name;

public:
    Calculate(T id, string name) {
        this->id = id;
        this->name = name;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    T getId() {
        return id;
    }
};

int main() {

    vector<Calculate<int>> students;

    int choice;

    do {
        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student by ID" << endl;
        cout << "4. Search Student by ID" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            // Add Student
            case 1: {
                int id;
                string name;

                cout << "Enter Student ID: ";
                cin >> id;

                cout << "Enter Student Name: ";
                cin >> ws;
                getline(cin, name);

                students.push_back(Calculate<int>(id, name));

                cout << "Student Added Successfully!" << endl;
                break;
            }

            // Display All Students
            case 2: {
                if (students.empty()) {
                    cout << "No Students Found!" << endl;
                } else {
                    for (int i = 0; i < students.size(); i++) {
                        students[i].display();
                    }
                }
                break;
            }

            // Remove Student
            case 3: {
                int id;
                bool found = false;

                cout << "Enter Student ID to Remove: ";
                cin >> id;

                for (int i = 0; i < students.size(); i++) {
                    if (students[i].getId() == id) {
                        students.erase(students.begin() + i);
                        found = true;
                        cout << "Student Removed Successfully!" << endl;
                        break;
                    }
                }

                if (!found) {
                    cout << "Student Not Found!" << endl;
                }
                break;
            }

            // Search Student
            case 4: {
                int id;
                bool found = false;

                cout << "Enter Student ID to Search: ";
                cin >> id;

                for (int i = 0; i < students.size(); i++) {
                    if (students[i].getId() == id) {
                        cout << "\nStudent Found!" << endl;
                        students[i].display();
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << "Student Not Found!" << endl;
                }
                break;
            }

            case 5:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}