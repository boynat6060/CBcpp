#include <iostream>
#include <iomanip>
#include <string>
#include <memory>
using namespace std;

int main() {
    //using <iomanip> to make boolean values print a word instead of a number
    cout << boolalpha;

    //for loop for printing an array
    int myNum[7] = {5,7,6,4,0,1,8};
    for (int i = 0; i < 7; i++) {
        //FOR loop increments i, so you use i as the index number.
        cout << myNum[i] << endl;
    }
    cout << "\n" << "clear\n" << "\n";
    for (int i : myNum) {
        //FOREACH loop puts the value of each index on I.  You just print i, not array[i].
        cout << i << endl;
    }

    string clear = "\n\n\n\n\n";

    //arrays can be defined with a given length - array[5] OR without a lengh - array[].  
    //if you do not define a length, you can not assign values to indexes later, it must be done at declaration.
    //the curly brace comma list is called an Array Literal.
    //remember index begins at 0
    //these are the same:
    int testNum[5] = {1,2,3,4,5};
    int testNum2[] = {1,2,3,4,5};

    //sizeof(array) returns the number of bytes in that array, not the number of elements.
    //divide sizeof(array) by sizeof(array[0]) to get number of elements.
    //this works because you are dividing the total btyes by the amount of bytes in one element.
    int sizeTest1 = sizeof(testNum);
    int arrayLength = sizeof(testNum) / sizeof(testNum[0]);
    cout << "testNum is " << sizeTest1 << ".  The array has " << arrayLength << " elements." << endl;

    /*
    Multi-dimension arrays:  array[numRow][numCol]
    You can have more than 2 dimensions:  array[numLay][numRow][numCol]...
    Each array literal contains its own array literal.
    see following ex:
    */
    int twoDimArr[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
    };
    int threeDimArr[3][2][4] {
    {
        {1, 2, 3, 4},
        {5, 6, 7, 8}
    },
    {
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    },
    {
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    }
    };

    //you must use an index for every dimension to access an element.
    //remember index begins at 0
    cout << twoDimArr[0][1] << endl;
    cout << threeDimArr[2][1][3] << endl;

    cout << endl << endl << endl;
    
    //you can loop thru a multi dimension array with nested loops

    for (int i = 0; i < 2; i++) {
        for (int e = 0; e < 3; e++) {
            cout << twoDimArr[i][e];
        }
        cout << endl;
    }

    //A structure is like an array but it holds different data types.
    //use the struct keyword, delcare each member, and then name it after the closing brace.
    struct {
        int structNum;
        string structWrd;
        char structLtr;
    } myStruct;

    //use a dot operator to access and define members.
    myStruct.structNum = 57;
    myStruct.structWrd = "Structured";
    myStruct.structLtr = 's';

    //one structure can be assigned to multiple varibles.

    struct {
        string make;
        string model;
        int year;
    } car1, car2;

    car1.make = "Toyota";
    car1.model = "Venza";
    car1.year = 2013;

    car2.make = "Chevorlet";
    car2.model = "Equinox";
    car2.year = 2026;

    cout << car1.make << " " << car1.model << " " << car1.year << ".\n";

    //Structures can be used to create blueprints for custom varible types.
    //remmeber to include semicolon where you would normally assign to varibles.

    struct classroom {
        int roomNum;
        string teacher;
        string subject;
    };

    classroom physics;
    physics.roomNum = 301;
    physics.teacher = "Mr. Kreamer";
    physics.subject = "Science";

    cout << clear;
    cout << "Physics is taught by " << physics.teacher << " in room " << physics.roomNum << ".  It is a " << physics.subject << " class.\n";

    cout << clear;

    /*Enumeration!
    Enumeration (enum) is used so that you can assign words (ex. low, med, high) to a varible.
    These words are there purely for a human to read and interperate.
    They are stored as int values for the computer
    This saves memory and storage.

    you declare the enum name and define the items first.
    values within the {} are seperated by commas, almost in a JSON format.
    semicolon goes after the closing brace, similar to defining a struct.

    once an enum is declared, you can assign a varible as seen below.
    */

  //enum enum name
    enum gradeLevel {
        freshman = 9,
        sophomore = 10,
        junior = 11,
        senior = 12
    };

  //enum enum name  varible name  = value; 
    enum gradeLevel nathanBoyette = junior;

    cout << "Student grade level: " << nathanBoyette << endl;

    //if you only assign one value to a number, the following will increment by 1.
    enum Level {
        low = 1,
        med, // = 2
        high // = 3
    };

    enum Level lvl3 = high;
    cout << lvl3 << endl;

    //enums are great for switch cases

    switch (lvl3) {
        case 1:
            cout << "Low";
            break;
        case 2:
            cout << "Medium";
            break;
        case 3:
            cout << "High";
            break;
        default:
            cout << "Error";
            break;
        
    }
    cout << endl;

    cout << clear;

    /*reference varibles share a memory adress with the varible they link to
    changing either one changes the other.
    they are created with the & symbol (known as the reference operator).*/

    string dog = "Haven";
    string &pet = dog;

    cout << (dog == pet) << endl << endl;//true because they are the same varible

    //you can use &VARNAME to find its memory adress.

    cout << "Varible dog is stored at memory adress " << &dog << endl;

    cout << clear;

    /*Pointers!
    pointers store the memory adress of a varible
    pointers are declared with the same data type as what they point to
    pointers are declared with a * (known as a deference operator)
    the value of the pointer should be &VAR
    ex int* dogPoint = &dog; - this holds the adress of varible dog (defined previously)
    there are 3 methods of declaration:
        int* myPoint; - this is preferred
        int *myPoint;
        int * myPoint;
    */

    string* dogPointer = &dog;
    cout << dogPointer << endl << endl;;

    /*
    the deference operator (*) is used during declaration to create a pointer.
    however, if you use it in conjunction with a pre-defined pointer, it displays the vaule instead of the adress.
    */

    cout << "Adress: " << dogPointer << endl; // prints "0x7fffffffd860"
    cout << "Value: " << *dogPointer << endl << endl; // prints "Haven"

    //you can modify a *pointer to change what is stored at that adress
    //this will change the original varible

    string cat1 = "Sissy";
    string* cat1Ptr = &cat1;

    cout << "Value: " << *cat1Ptr << ", stored at adress: " << cat1Ptr << endl;

    *cat1Ptr = "Ringo";

    cout << "Value: " << *cat1Ptr << ", stored at adress: " << cat1Ptr << endl;;

    cout << cat1 << " = " << *cat1Ptr << ": " << (cat1 == *cat1Ptr) << endl << endl;


    cout << clear;

    /*
    Memory management
    you can use the new keyword to craete a space in memory for a varible and use a pointer to access it;
    when you are done with something created using NEW, you must delete it
    you risk a memory leak if you dont.
    use new and delete for varibles and new[] and delete[] for arrays
    this is useful when you need a dynamic array (you don't know the size yet)
    */

    //to show how many byes each uses
    int testInt = 7;
    float testFloat = 6.7;
    double testDouble = 4.2069;
    char testChar = 'C';

    cout << "Int size: " << sizeof(testInt) << endl; //4 bytes
    cout << "Float size: " << sizeof(testFloat) << endl; //4 bytes
    cout << "double size: " << sizeof(testDouble) << endl; //8 bytes
    cout << "char size: " << sizeof(testChar) << endl; //1 byte

    /*
    cout << clear;

    //pet demo

    
    int numPet;
    cout << "How many pets do you have?\n";
    cin >> numPet;

    string* petName = new string[numPet];

    for (int i = 0; i < numPet; i++) {
        cout << "Enter name of pet " << (i + 1) << ":  ";
        cin >> petName[i];
        cout << endl;
    }

    cout << "Your pets are: ";
    for (int i = 0; i < numPet; i++) {
        cout << petName[i] << (i == (numPet - 1) ? ". " : ", ");
    }

    delete[] petName;

    */

    cout << clear;

    /*
    <memory> library brings unique_ptr and shared_ptr
    unique_ptr is the only owner of its memory.
    Its memory is freed once the score ends.
    it can not be copied to another varible.
    shared_ptr creates a shared pointer.
    it can be copied.
    its memory will be freed when the last instance goes out of scope.
    created using the make_shared function during declaration.
    a shared pointer name followed by .use_count() returns how many copies there are.
    both do not need delete.
    */

    unique_ptr<int> unqPtrVal(new int(25)); // this makes a pointer to unqPtrVal = 25
    cout << *unqPtrVal << endl; //use the deference operator (*) to print the value

    shared_ptr<int> sPtr1 = make_shared<int>(10);
    shared_ptr <int> sPtr2 = sPtr1;

    cout << *sPtr1 << "\n" << *sPtr2 << "\n" << "There are " << sPtr1.use_count() << " copies in use." << endl;

    cout << clear;

    /*
    FUNCTIONS!!!
    functions are declared as a varible with parenthesis
    ex: int main() {} is a FUNCTION!
        it is an INT becaue you are returning the value 0;
    the functions data type should match what you will return.
    if you are not returning a value, declare it with void
    ex: void doStuff() {}
    functions are called by their name and a semicolon.
    ex: doStuff();
    just like a varible, you can declare a function and define it later.
    this helps for readability
    functions should be declared and defined outside of other functions
    this includes main()
    -for this reason, notes for functions are in another file.
    */

    cout << "For function notes, see funcNotes.cpp" << endl;

    /*
    Scope:
        Varibles are only avaible to the functions they are created in.
        If you want a global varible, create it outside of main().
        a varible defined in main cant be used in a function defined outside of main.
    */

    


    cout << endl; //for readability
    return 0;//main func should end with return 0.
    }