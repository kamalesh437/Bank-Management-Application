#include <iostream>
#include <fstream>
using namespace std;

class BankAccount {
private:
    int accNo;
    string name;
    float balance;

public:

    void createAccount() {

        cout << "\nEnter Account Number : ";
        cin >> accNo;

        cin.ignore();

        cout << "Enter Customer Name : ";
        getline(cin, name);

        cout << "Enter Initial Balance : ";
        cin >> balance;
    }

    void displayAccount() {

        cout << "\n==============================";
        cout << "\nAccount Number : " << accNo;
        cout << "\nCustomer Name  : " << name;
        cout << "\nBalance        : Rs." << balance;
        cout << "\n==============================\n";
    }

    int getAccNo() {
        return accNo;
    }

    void deposit() {

        float amount;

        cout << "\nEnter Deposit Amount : ";
        cin >> amount;

        balance += amount;

        cout << "\nAmount Deposited Successfully!";
        cout << "\nUpdated Balance : Rs." << balance << endl;
    }

    void withdraw() {

        float amount;

        cout << "\nEnter Withdraw Amount : ";
        cin >> amount;

        if(amount > balance) {
            cout << "\nInsufficient Balance!\n";
        }
        else {
            balance -= amount;

            cout << "\nWithdrawal Successful!";
            cout << "\nRemaining Balance : Rs." << balance << endl;
        }
    }
};

int main() {

    BankAccount customer;
    int choice;

    customer.createAccount();

    do {

        cout << "\n================================";
        cout << "\n      BANK MANAGEMENT SYSTEM";
        cout << "\n================================";
        cout << "\n1. Display Account Details";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Exit";
        cout << "\n================================";
        cout << "\nEnter Your Choice : ";
        cin >> choice;

        switch(choice) {

            case 1:
                customer.displayAccount();
                break;

            case 2:
                customer.deposit();
                break;

            case 3:
                customer.withdraw();
                break;

            case 4:
                cout << "\nThank You for Using Banking System!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 4);

    return 0;
}