#include <iostream>
#include <string>
#include <functional>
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

Function Overloading:
    multiple funcs can have the same name if they return and pass a different data type
    ex: double divide() {} int divide() {}
    they can also have the same name if the amount of parameters are different.
    see addNum()

Scope:
    Varibles are only avaible to the functions they are created in.
    If you want a global varible, create it outside of main().
    a varible defined in main cant be used in a function defined outside of main.

Recursion: 
    When a function calls itself.  
    good for repeated actions.
    ex: factorials.
    BE CAREFUL not to create an infinite loop.
    see findSum();

Lambda Functions:
    Small functions you can create simply in your code.
    syntax: [capture] (parameter) {code};
    capture just makes a copy of an outside varible for the lambda.
    canging a captured varible in a lambda wont affect it outside of the lambda
    see //LAMBDA MARKER
    you can pass a lambda function into a regular function if you import the <functional> library.
    see myPass()
    in general, use a lambda when you wont need to reuse the function later.
*/

void myFunction() {
    cout << "myFunction has been called." << endl;
}

void myOther();
void fullName(string first, string last);
void defaultName(string first = "Jane", string last = "Doe");

int addNum(int x, int y) {
    return x + y;
}

double addNum(double x, double y) {
    return x + y;
}

int findSum(int x) {
    if (x > 0) {
        return x + findSum(x - 1);
    }
    else {
        return 0;
    }
}

void myPass(function<void()> func) {
    func();
}


int main() {
    myFunction();
    myOther();

    fullName("John", "Smith");
    fullName("Nathan", "Boyette");

    defaultName("Neal", "Frasier");
    defaultName();

    cout << addNum(5, 6) << endl << addNum(6.7, 9.8) << endl;
    cout << findSum(11) << endl;

    auto message = [] () {
        cout << "Hello, World!\n" << endl;
    };

    myPass(message);

    //LAMBDA MARKER
    int cap = 21;
    auto printy = [cap] () {
        cout << cap;
    };

    printy();


    cout << endl; //for readability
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