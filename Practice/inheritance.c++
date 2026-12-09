//Syntax

// #include <iostream>
// using namespace std;

// class Base {
// public:
//     void show() {
//         cout << "Base Class" << endl;
//     }
// };

// class Derived : public Base {
// public:
//     void display() {
//         cout << "Derived Class" << endl;
//     }
// };

// int main() {
//     Derived obj;

//     obj.show();
//     obj.display();

//     return 0;
// }



//Question

// write a cpp program to create a base
// class person contanining name and that 
// inherits and displays name age and roll_no



// #include <iostream>
// using namespace std;

// // Base class
// class Person {
// protected:
//     string name;

// public:
//     void getName() {
//         cout << "Enter name: ";
//         cin >> name;
//     }
// };

// // Derived class
// class Student : public Person {
// private:
//     int age, roll_no;

// public:
//     void getData() {
//         getName();

//         cout << "Enter age: ";
//         cin >> age;

//         cout << "Enter roll number: ";
//         cin >> roll_no;
//     }

//     void display() {
//         cout << "\n--- Student Details ---" << endl;
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Roll Number: " << roll_no << endl;
//     }
// };

// int main() {
//     Student s;

//     s.getData();
//     s.display();

//     return 0;
// }




#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;

public:
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};

// Derived class
class Student : public Person {
private:
    int age, roll_no;

public:
    void getData() {
        getName();

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter roll number: ";
        cin >> roll_no;
    }

    void display() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << roll_no << endl;
    }
};

int main() {
    Student s;

    s.getData();
    s.display();

    return 0;
}