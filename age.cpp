#include <iostream>
using namespace std;

int main() {
    float userAge;
    cout << "Enter your age: ";
    cin >> userAge;

    try {
        if (userAge < 0) {
            throw userAge; 
        }
        else if (userAge < 18) {
            throw userAge; 
        }
        else {
            cout << "Access Granted" << endl;
        }
    }
    catch (float age) {
        if (age < 0) {
            cout << "Error: Invalid age entered!" << endl;
        }
        else {
            cout << "Error: You must be at least 18 years old!" << endl;
        }
    }

    return 0;
}
