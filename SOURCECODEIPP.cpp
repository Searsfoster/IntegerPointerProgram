#include <iostream>
using namespace std;

int main() {
    // Declare variables
    int num1, num2, num3;

    // Get input
    cout << "Enter three integer values: ";
    cin >> num1 >> num2 >> num3;

    // Dynamically allocate memory
    int* ptr1 = new int;
    int* ptr2 = new int;
    int* ptr3 = new int;

    // Assign values
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;

    // Display variable values
    cout << "\nValues of variables:" << endl;
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "num3 = " << num3 << endl;

    // Display pointer values (dereferenced)
    cout << "\nValues stored in pointers:" << endl;
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "*ptr2 = " << *ptr2 << endl;
    cout << "*ptr3 = " << *ptr3 << endl;

    // Display memory addresses (optional)
    cout << "\nMemory addresses of pointers:" << endl;
    cout << "ptr1 = " << ptr1 << endl;
    cout << "ptr2 = " << ptr2 << endl;
    cout << "ptr3 = " << ptr3 << endl;

    // Free memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    cout << "\nMemory successfully deallocated.\n";

    return 0;
}
