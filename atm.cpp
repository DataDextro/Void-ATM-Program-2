#include <iostream>
#include <iomanip>
#include <limits>

void showBalance(double balance);
double deposit();
double withdraw(double balance);

int main() {
    double balance = 0;
    int choice = 0;

    std::cout << "Hello, welcome to the ATM. Select your choice.\n";

    do {
        std::cout << "\n--------------------\n";
        std::cout << "  ATM MENU\n";
        std::cout << "--------------------\n";
        std::cout << "1. BALANCE\n";
        std::cout << "2. DEPOSIT\n";
        std::cout << "3. WITHDRAW\n";
        std::cout << "4. LOGOUT\n";
        std::cout << "--------------------\n";
        std::cout << "Enter your choice: ";

        std::cin >> choice;

        if (std::cin.fail()) {
            std::cout << "Invalid input! Please enter a number (1-4).\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = 0;
        } else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        switch (choice) {
            case 1:
                showBalance(balance);
                break;
            case 2:
                balance += deposit();
                showBalance(balance);
                break;
            case 3:
                balance -= withdraw(balance);
                showBalance(balance);
                break;
            case 4:
                std::cout << "Successfully logged out. Thank you for using Beasley ATM!\n";
                break;
            default:
                std::cout << "Invalid choice! Please select 1, 2, 3, or 4.\n";
        }

    } while (choice != 4);

    return 0;
}

void showBalance(double balance) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Your current balance is: $" << balance << '\n';
}

double deposit() {
    double amount = 0;

    std::cout << "Enter amount to be deposited: $";
    std::cin >> amount;

    if (std::cin.fail()) {
        std::cout << "Invalid input! Please enter a valid number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 0;
    } else {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    if (amount > 0) {
        std::cout << "You have successfully deposited $" << std::fixed << std::setprecision(2) << amount << '\n';
        return amount;
    } else {
        std::cout << "You have entered an invalid amount. Deposit must be positive.\n";
        return 0;
    }
}

double withdraw(double balance) {
    double amount = 0;

    std::cout << "Enter amount to be withdrawn: $";
    std::cin >> amount;

    if (std::cin.fail()) {
        std::cout << "Invalid input! Please enter a valid number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 0;
    } else {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    if (amount > balance) {
        std::cout << "Insufficient funds! Current balance: $" << std::fixed << std::setprecision(2) << balance << '\n';
        return 0;
    } else if (amount <= 0) {
        std::cout << "That's not a valid amount! Withdrawal must be positive.\n";
        return 0;
    } else {
        std::cout << "You have successfully withdrawn $" << std::fixed << std::setprecision(2) << amount << '\n';
        return amount;
    }
}
