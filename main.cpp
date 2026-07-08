#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double balance = 1000.00;
    double amount;
    int choice;
    int pin;
    bool loggedIn = false;

    cout << "========== ATM SIMULATION ==========\n";
    cout << "Enter your 4-digit PIN: ";
    cin >> pin;

    if (pin == 1234) {
        loggedIn = true;
        cout << "\nLogin Successful!\n";
    } else {
        cout << "\nIncorrect PIN. Access Denied.\n";
        return 0;
    }

    do {
        cout << "\n========== ATM MENU ==========\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << fixed << setprecision(2);
            cout << "\nCurrent Balance: $" << balance << endl;
            break;

        case 2:
            cout << "\nEnter amount to deposit: $";
            cin >> amount;

            if (amount > 0) {
                balance += amount;
                cout << "Deposit Successful!\n";
                cout << "New Balance: $" << balance << endl;
            } else {
                cout << "Invalid amount!\n";
            }
            break;

        case 3:
            cout << "\nEnter amount to withdraw: $";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid amount!\n";
            }
            else if (amount > balance) {
                cout << "Insufficient funds!\n";
            }
            else {
                balance -= amount;
                cout << "Withdrawal Successful!\n";
                cout << "Remaining Balance: $" << balance << endl;
            }
            break;

        case 4:
            cout << "\nThank you for using our ATM!\n";
            break;

        default:
            cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
