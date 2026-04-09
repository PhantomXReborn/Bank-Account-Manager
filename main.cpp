#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// ==================== MISSING SEGMENT 1 ====================
class BankAccount {
private:
    string accountNumber;
    string accountHolder;
    double balance;
    // MISSING: Add interestRate (double)
    // MISSING: Add transactionHistory (vector<string>)
    // YOUR CODE HERE (2 lines)
    
public:
    // Constructor
    BankAccount(string number, string holder, double initialBalance) {
        accountNumber = number;
        accountHolder = holder;
        balance = initialBalance;
        // MISSING: Initialize interestRate to 0.02 (2%)
        // MISSING: Initialize transactionHistory as empty vector
        // YOUR CODE HERE (2 lines)
    }
    
    // MISSING SEGMENT 2: deposit method
    void deposit(double amount) {
        // MISSING: Check if amount > 0
        // MISSING: Add amount to balance
        // MISSING: Add record to transactionHistory
        // YOUR CODE HERE (4-5 lines)
    }
    
    // MISSING SEGMENT 3: withdraw method
    bool withdraw(double amount) {
        // MISSING: Check if amount > 0 AND amount <= balance
        // MISSING: Subtract amount from balance
        // MISSING: Add record to transactionHistory
        // MISSING: Return true if successful, false otherwise
        // YOUR CODE HERE (5-6 lines)
    }
    
    // MISSING SEGMENT 4: applyInterest method
    void applyInterest() {
        // MISSING: Calculate interest = balance * interestRate
        // MISSING: Add interest to balance
        // MISSING: Record interest in transactionHistory
        // YOUR CODE HERE (3-4 lines)
    }
    
    void displayInfo() {
        cout << "\n=== ACCOUNT INFO ===" << endl;
        cout << "Number: " << accountNumber << endl;
        cout << "Holder: " << accountHolder << endl;
        cout << fixed << setprecision(2);
        cout << "Balance: $" << balance << endl;
        cout << "Interest Rate: " << (interestRate * 100) << "%" << endl;
    }
    
    void showHistory() {
        cout << "\n=== TRANSACTION HISTORY ===" << endl;
        // MISSING: Loop through transactionHistory and print each
        // YOUR CODE HERE (3-4 lines)
    }
    
    double getBalance() { return balance; }
};

// ==================== MISSING SEGMENT 5 ====================
void transfer(BankAccount& from, BankAccount& to, double amount) {
    // MISSING: Try to withdraw from 'from' account
    // MISSING: If successful, deposit to 'to' account
    // MISSING: Print success or failure message
    // YOUR CODE HERE (5-6 lines)
}

// ==================== MAIN MENU ====================
int main() {
    vector<BankAccount> accounts;
    int choice;
    
    cout << "=== BANK ACCOUNT MANAGER ===" << endl;
    cout << "Complete all MISSING segments in the code!" << endl;
    
    do {
        cout << "\n1. Create Account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Apply Interest" << endl;
        cout << "5. Transfer Between Accounts" << endl;
        cout << "6. View Account" << endl;
        cout << "7. View Transaction History" << endl;
        cout << "8. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;
        
        if (choice == 1) {
            string num, name;
            double initial;
            cout << "Account Number: "; cin >> num;
            cout << "Account Holder: "; cin.ignore(); getline(cin, name);
            cout << "Initial Deposit: $"; cin >> initial;
            accounts.push_back(BankAccount(num, name, initial));
            cout << "Account created!" << endl;
        }
        else if (choice == 2) {
            string num;
            double amount;
            cout << "Account Number: "; cin >> num;
            cout << "Amount: $"; cin >> amount;
            // MISSING: Find account and call deposit
            // YOUR CODE HERE (5-6 lines)
        }
        // MISSING: Add other menu options (3,4,5,6,7)
        // YOUR CODE HERE (30-40 lines)
        
    } while (choice != 8);
    
    return 0;
}