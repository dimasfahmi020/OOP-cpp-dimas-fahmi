/*
====================================
        PROJECT OOP C++
     SISTEM BANK SEDERHANA
====================================

Nama   : Dimas Fahmi Ramadani
NIM    : 2020157013
Kelas  : Teknik Informatika B

====================================
*/

#include <iostream>
using namespace std;

class BankAccount {
protected:
    string nama;
    double saldo;

public:
    // Constructor
    BankAccount(string n, double s) {
        nama = n;
        saldo = s;
    }

    // Method deposit
    virtual void deposit(double jumlah) {
        saldo += jumlah;
        cout << nama << " menabung Rp " << jumlah << endl;
    }

    // Method withdraw
    void withdraw(double jumlah) {
        if (jumlah <= saldo) {
            saldo -= jumlah;
            cout << nama << " menarik Rp " << jumlah << endl;
        } else {
            cout << "Saldo tidak cukup!" << endl;
        }
    }

    // Method check balance
    void checkBalance() {
        cout << "Saldo " << nama << " : Rp " << saldo << endl;
        cout << "============================" << endl;
    }
};


// Inheritance Bank Tradisional
class TraditionalBankAccount : public BankAccount {

public:
    TraditionalBankAccount(string n, double s)
        : BankAccount(n, s) {}

    void deposit(double jumlah) override {

        double bunga = 0.06 * jumlah;

        saldo += jumlah + bunga;

        cout << nama << " menabung Rp " << jumlah << endl;
        cout << "Bunga didapat Rp " << bunga << endl;
    }
};


// Inheritance Bank Syariah
class ShariaBankAccount : public BankAccount {

public:
    ShariaBankAccount(string n, double s)
        : BankAccount(n, s) {}

    void deposit(double jumlah) override {

        double bonus = 0.03 * jumlah;

        saldo += jumlah + bonus;

        cout << nama << " menabung Rp " << jumlah << endl;
        cout << "Bonus syariah Rp " << bonus << endl;
    }
};


int main() {

    // Object Bank Tradisional
    TraditionalBankAccount dimas(
        "Dimas Fahmi Ramadani",
        1000
    );

    dimas.deposit(850000);
    dimas.withdraw(500000);
    dimas.checkBalance();


    // Object Bank Syariah
    ShariaBankAccount dimasSyariah(
        "Dimas Fahmi Ramadani",
        1500
    );

    dimasSyariah.deposit(300000);
    dimasSyariah.withdraw(100000);
    dimasSyariah.checkBalance();

    return 0;
}
