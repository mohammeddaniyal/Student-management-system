#include <iostream>
using namespace std;

class Student
{
    public:
    string name;
    int roll_number;
    char gender;
    float cgpa;
    string mobile_number;
};


int main()
{

    Student s;
    s.name="Yuvraj";
    s.roll_number=1;
    s.cgpa=7.5;
    s.gender='m';
    s.mobile_number=9089834234;
    
    int choice;
    int w;

    // while (1)
    // {
    //     cout << "1. Add Student" << endl;
    //     cout << "2. Edit Student" << endl;
    //     cout << "3. Delete Student" << endl;
    //     cout << "4. Search By Roll Number " << endl;
    //     cout << "5. Exit" << endl;

    //     cout << "Enter your choice : ";
    //     cin >> choice;

    //     if(choice==5) break;

    //     switch (choice)
    //     {
    //     case 1:
    //         cout << "Add Clicked" << endl;
    //         break;
    //     case 2:
    //         cout << "Edit Clicked" << endl;
    //         break;
    //     case 3:
    //         cout << "Delete Clicked" << endl;
    //         break;
    //     case 4:
    //         cout << "Search Clicked" << endl;
    //         break;
    //     default:
    //         cout<<"Choti Bachi ho kia"<<endl;
    //     }
    //     cout<<"Press Enter to Continue.....";
    //     cin>>w;
    //     cin.get();
    // }

    cout<<"Thank you for using our Application"<<endl;
    return 0;
}