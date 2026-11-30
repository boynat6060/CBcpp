#include <iostream>
#include <string>
using namespace std;

/*
functions should be declared and defined outside of main().
you can do this at once (myFunction())
you can do this seperately (myOther())
when seperating the declaration and definion, remember:
    declare before main().
    define after main().
this helps for readability and optimisation.

you can pass varibles through functions in the ().
the varible name is called a parameter.
the varible value is called an argument.
parameters must be declared properly.
syntax:  type name(type name1, type name2, type name3) {}
ex:  void addNum(int num1, int num2) {cout << num1 + num2;}
see fullName();
parameters must be included in both the declaration and the definition.

if you declare and define a parameter/argument in the function, it will become the default
the default is used if no argument is provided
the default is defined in function declaration, but not function definition.
see defaultName().
*/

void myFunction() {
    cout << "myFunction has been called." << endl;
}

void myOther();
void fullName(string first, string last);
void defaultName(string first = "Jane", string last = "Doe");

int main() {
    myFunction();
    myOther();

    fullName("John", "Smith");
    fullName("Nathan", "Boyette");

    defaultName("Neal", "Frasier");
    defaultName();

    return 0;
}

void myOther() {
    cout << "myOther has been called.\n";
}

void fullName(string first, string last) {
    cout << "Hello, " << first << " " << last << ".\n";
}

void defaultName(string first, string last) {
    cout << "Greetings, " << first << " " << last <<".\n";
}