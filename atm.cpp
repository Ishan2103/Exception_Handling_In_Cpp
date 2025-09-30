#include <iostream>
using namespace std;

class ATM {
    float accountBalance;

public:
    ATM(float initialBalance = 0) {
        accountBalance = initialBalance;
    }

    void deposit(float amount) {
        if (amount <= 0) {
            throw "Deposit amount must be greater than zero!";
        }
        accountBalance += amount;
        cout << "Deposit Successful. Current Balance: " << accountBalance << endl;
    }

    void withdraw(float amount) {
        if (amount <= 0) {
            throw "Withdrawal amount must be greater than zero!";
        }
        if (amount > accountBalance) {
            throw "Insufficient Balance!";
        }
        accountBalance -= amount;
        cout << "Withdrawal Successful. Current Balance: " << accountBalance << endl;
    }

    void checkBalance() {
        cout << "Available Balance: " << accountBalance << endl;
    }
};

int main() {
    ATM myATM(5000);
    int choice;
    float amount;

    cout << "===== ATM TRANSACTION SYSTEM =====" << endl;

    do {
        cout << "\n1. Check Balance";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1:
                    myATM.checkBalance();
                    break;
                case 2:
                    cout << "Enter amount to deposit: ";
                    cin >> amount;
                    myATM.deposit(amount);
                    break;
                case 3:
                    cout << "Enter amount to withdraw: ";
                    cin >> amount;
                    myATM.withdraw(amount);
                    break;
                case 4:
                    cout << "Thank you for using the ATM. Goodbye!" << endl;
                    break;
                default:
                    cout << "Invalid choice! Please try again." << endl;
            }
        }
        catch (const char* msg) {
            cout << "Error: " << msg << endl;
        }

    } while (choice != 4);

    return 0;
}
