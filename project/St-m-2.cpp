
#include <iostream>
#include <string>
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

int main() {

    int choice;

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
                cout << "\nAdd Student feature coming soon!\n";
                break;

            case 2:
                cout << "\nEdit Student feature coming soon!\n";
                break;

            case 3:
                cout << "\nDelete Student feature coming soon!\n";
                break;

            case 4:
                cout << "\nDisplay All Students feature coming soon!\n";
                break;

            case 5:
                cout << "\nSearch Student feature coming soon!\n";
                break;

            case 0:
                cout << "\nThank you for using the system!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}
