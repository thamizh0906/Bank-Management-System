#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice, accNo = 1001;
    double balance = 5000, amount;

    do {
        cout << "\n--- BANK MANAGEMENT SYSTEM ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Account Number: " << accNo << endl;
            cout << "Balance: Rs." << balance << endl;
        }
        else if (choice == 2) {
            cout << "Enter deposit amount: ";
            cin >> amount;
            if (amount > 0) {
                balance += amount;
                cout << "Deposit successful!\n";
            } else cout << "Invalid amount!\n";
        }
        else if (choice == 3) {
            cout << "Enter withdrawal amount: ";
            cin >> amount;
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrawal successful!\n";
            } else cout << "Insufficient balance or invalid amount!\n";
        }
        else if (choice == 4) {
            ofstream file("bank.txt");
            file << accNo << " " << balance;
            file.close();
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}