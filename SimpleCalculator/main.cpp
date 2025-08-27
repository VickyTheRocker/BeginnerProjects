#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    // Ask user for input
    cout << "Enter expression (example: 5 + 3): ";
    cin >> a >> op >> b;

    // Perform calculation based on operator
    switch(op) {
        case '+': 
            cout << "Result = " << a + b << endl; 
            break;
        case '-': 
            cout << "Result = " << a - b << endl; 
            break;
        case '*': 
            cout << "Result = " << a * b << endl; 
            break;
        case '/': 
            if (b != 0) 
                cout << "Result = " << a / b << endl;
            else 
                cout << "Error: Division by zero!" << endl;
            break;
        default: 
            cout << "Invalid operator!" << endl;
    }

    return 0; // end of program
}
