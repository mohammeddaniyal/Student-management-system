#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age : ";
    cin>>age;

    if(age<18)
    cout<<"Minor"<<endl;
    else
    cout<<"Adult"<<endl;

    return 0;
}