#include <iostream>
using namespace std;

int main() {
    float num1, num2, result;

    cout << "Enter two numbers for division: ";
    cin >> num1 >> num2;

    try {
        if (num2 == 0) {
            throw num2;
        }
        result = num1 / num2;
        cout << "Result of division: " << result << endl;
    }
    catch (float) {
        cout << "Error: Division by zero is not allowed!" << endl;
    }

    return 0;
}
