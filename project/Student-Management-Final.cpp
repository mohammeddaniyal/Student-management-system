
#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <fstream>
#include <sstream>
using namespace std;

// Student Class
class Student {
public:
    int rollNumber;
    string name;
    int age;
    string gender;
    string course;
    float marks;
};

// Pause Screen Function
void pauseScreen() {
    cout << "\nPress ENTER to continue...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

// Save Students Function
void saveStudents(vector<Student>& students) {

    ofstream outFile("students.txt");

    if (!outFile) {
        cout << "\nError opening file!\n";
        return;
    }

    for (int i = 0; i < students.size(); i++) {

        outFile << students[i].rollNumber << ","
                << students[i].name << ","
                << students[i].age << ","
                << students[i].gender << ","
                << students[i].course << ","
                << students[i].marks << endl;
    }

    outFile.close();

    if (!outFile) {
        cout << "\nError saving student records!\n";
        return;
    }

    cout << "\nStudent Records Saved Successfully!\n";
}

// Load Students Function
void loadStudents(vector<Student>& students) {

    ifstream inFile("students.txt");

    if (!inFile) {
        cout << "\nNo previous records found. Starting fresh!\n";
        return;
    }

    string line;

    while (getline(inFile, line)) {

        stringstream ss(line);

        string rollNumber;
        string name;
        string age;
        string gender;
        string course;
        string marks;

        // Read individual fields
        if (!getline(ss, rollNumber, ',') ||
            !getline(ss, name, ',') ||
            !getline(ss, age, ',') ||
            !getline(ss, gender, ',') ||
            !getline(ss, course, ',') ||
            !getline(ss, marks)) {

            continue;
        }

        try {

            Student student;

            student.rollNumber = stoi(rollNumber);
            student.name = name;
            student.age = stoi(age);
            student.gender = gender;
            student.course = course;
            student.marks = stof(marks);

            students.push_back(student);
        }
        catch (...) {
            cout << "\nSkipping an invalid student record!\n";
        }
    }

    inFile.close();

    cout << "\nStudent Records Loaded Successfully!\n";
    cout << "Total Records: " << students.size() << endl;
}

// Add Student Function
void addStudent(vector<Student>& students) {

    Student student;

    cout << "\nEnter Student Details\n";

    cout << "Enter Roll Number: ";
    cin >> student.rollNumber;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Full Name: ";
    getline(cin, student.name);

    cout << "Enter Age: ";
    cin >> student.age;

    cout << "Enter Gender: ";
    cin >> student.gender;

    cout << "Enter Course: ";
    cin >> student.course;

    cout << "Enter Marks: ";
    cin >> student.marks;

    students.push_back(student);

    cout << "\nStudent Added Successfully!\n";

    saveStudents(students);

    pauseScreen();
}

// Display All Students Function
void displayAllStudents(vector<Student>& students) {

    if (students.empty()) {
        cout << "\nNo student records found!\n";
        pauseScreen();
        return;
    }

    cout << "\n========== ALL STUDENTS ==========\n";

    for (int i = 0; i < students.size(); i++) {

        cout << "\nStudent " << i + 1 << endl;

        cout << "Roll Number: " << students[i].rollNumber << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Gender: " << students[i].gender << endl;
        cout << "Course: " << students[i].course << endl;
        cout << "Marks: " << students[i].marks << endl;
    }

    pauseScreen();
}

// Search Student Function
void searchStudent(vector<Student>& students) {

    int rollNumber;

    cout << "\nEnter Roll Number to Search: ";
    cin >> rollNumber;

    bool found = false;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].rollNumber == rollNumber) {

            cout << "\nStudent Found!\n";

            cout << "Roll Number: " << students[i].rollNumber << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "Gender: " << students[i].gender << endl;
            cout << "Course: " << students[i].course << endl;
            cout << "Marks: " << students[i].marks << endl;

            found = true;
            break;
        }
    }

    if (found == false) {
        cout << "\nStudent Not Found!\n";
    }

    pauseScreen();
}

// Edit Student Function
void editStudent(vector<Student>& students) {

    int rollNumber;

    cout << "\nEnter Roll Number to Edit: ";
    cin >> rollNumber;

    bool found = false;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].rollNumber == rollNumber) {

            cout << "\nStudent Found! Enter Updated Details\n";

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Full Name: ";
            getline(cin, students[i].name);

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cout << "Enter New Gender: ";
            cin >> students[i].gender;

            cout << "Enter New Course: ";
            cin >> students[i].course;

            cout << "Enter New Marks: ";
            cin >> students[i].marks;

            cout << "\nStudent Updated Successfully!\n";

            saveStudents(students);

            found = true;
            break;
        }
    }

    if (found == false) {
        cout << "\nStudent Not Found!\n";
    }

    pauseScreen();
}

// Delete Student Function
void deleteStudent(vector<Student>& students) {

    int rollNumber;

    cout << "\nEnter Roll Number to Delete: ";
    cin >> rollNumber;

    bool found = false;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].rollNumber == rollNumber) {

            students.erase(students.begin() + i);

            cout << "\nStudent Deleted Successfully!\n";

            saveStudents(students);

            found = true;
            break;
        }
    }

    if (found == false) {
        cout << "\nStudent Not Found!\n";
    }

    pauseScreen();
}

// Main Function
int main() {

    int choice;

    vector<Student> students;

    // Load saved records when application starts
    loadStudents(students);

    do {
        cout << "\n====================================\n";
        cout << "       STUDENT MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Add Student\n";
        cout << "2. Edit Student\n";
        cout << "3. Delete Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Search Student\n";
        cout << "0. Exit\n";

        cout << "------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                addStudent(students);
                break;

            case 2:
                editStudent(students);
                break;

            case 3:
                deleteStudent(students);
                break;

            case 4:
                displayAllStudents(students);
                break;

            case 5:
                searchStudent(students);
                break;

            case 0:
                cout << "\nThank you for using the system!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
                pauseScreen();
        }

    } while (choice != 0);

    return 0;
}
