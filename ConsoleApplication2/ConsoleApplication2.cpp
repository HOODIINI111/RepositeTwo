#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string ownerName;
    double balance;

public:
    BankAccount(string name, double initialBalance) {
        ownerName = name;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Внесено: " << amount << " руб." << endl;
        }
        else {
            cout << "Неверная сумма для пополнения!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Снято: " << amount << " руб." << endl;
        }
        else {
            cout << "Недостаточно средств или неверная сумма!" << endl;
        }
    }

    void checkBalance() {
        cout << "Владелец: " << ownerName << endl;
        cout << "Баланс: " << balance << " руб." << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    BankAccount account("Петр Сидоров", 1000.0);

    account.checkBalance();
    account.deposit(500.0);
    account.checkBalance();
    account.withdraw(200.0);
    account.checkBalance();
    account.withdraw(2000.0); // Попытка снять больше чем есть

    return 0;
}