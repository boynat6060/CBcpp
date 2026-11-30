#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    struct student {
        string name;
        int age;
        char grade;
    };

    student liam;
    liam.name = "Liam";
    liam.age = 16;
    liam.grade = 'B';

    cout << "Name: " << liam.name << endl << "Age: " << liam.age << endl << "Grade: " << liam.grade << endl;
}
