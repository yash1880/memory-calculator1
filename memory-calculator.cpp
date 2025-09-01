#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Class Template
template <typename T, typename U>
class MemoryCalculate {
private:
    T id;
    U name;

public:

    MemoryCalculate(T id, U name) {
        this->id = id;
        this->name = name;
    }


    void display() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }


    T getId() const {
        return id;
    }
};

template <typename T, typename U>
class StudentManagementSystem {
private:
    vector<MemoryCalculate<T, U>> students;

public:

    void addStudent(const MemoryCalculate<T, U>& student) {
        students.push_back(student);
    }


    void displayAllStudents() const {
        if (students.empty()) {
            cout << "No students to display." << endl;
            return;
        }
        for (const auto& student : students) {
            student.display();
        }
    }

    void removeStudentById(T id) {
        bool found = false;
        for (auto it = students.begin(); it != students.end(); ++it) {
            if (it->getId() == id) {
                students.erase(it);
                cout << "Student with ID " << id << " removed." << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Student with ID " << id << " not found." << endl;
        }
    }


    void searchStudentById(T id) const {
        bool found = false;
        for (const auto& student : students) {
            if (student.getId() == id) {
                cout << "Student found: ";
                student.display();
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Student with ID " << id << " not found." << endl;
        }
    }
};

int main() {
    StudentManagementSystem<int, string> sms;
    int choice;
    int id;
    string name;

    while (true) {
        cout << "\n--- Student Management System Menu ---" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student by ID" << endl;
        cout << "4. Search Student by ID" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Student ID: ";
                cin >> id;
                cout << "Enter Student Name: ";
                cin.ignore();  
                getline(cin, name);
                sms.addStudent(MemoryCalculate<int, string>(id, name));
                cout << "Student added successfully." << endl;
                break;

            case 2:
                sms.displayAllStudents();
                break;

            case 3:
                cout << "Enter ID of student to remove: ";
                cin >> id;
                sms.removeStudentById(id);
                break;

            case 4:
                cout << "Enter ID of student to search: ";
                cin >> id;
                sms.searchStudentById(id);
                break;

            case 0:
                cout << "Exiting program. Goodbye!" << endl;
                return 0;

            default:
                cout << "Invalid choice. Try again." << endl;
                break;
        }
    }
}
