#include "BankAccount.hpp"
#include "SavingAccount.hpp"

#include <string>

SavingAccount::SavingAccount(std::string first_name, std::string last_name, double balance, double interestRate) : BankAccount(first_name, last_name, balance), interest_rate(interestRate) {
}

SavingAccount::SavingAccount(std::string first_name, std::string last_name) : BankAccount(first_name,last_name, 0.0), interest_rate(0.0) {
}

double SavingAccount::get_interest_rate(){
    return interest_rate;
}

void SavingAccount::set_interest_rate(double new_interestRate){
    interest_rate = new_interestRate;
}

void SavingAccount::accrue_interest(){
    double a_interest = get_balance() * interest_rate;
    deposit(a_interest);
}

std::string SavingAccount::to_string(){
    std::string saving_info = "Saving Account balance: $" + std::to_string(get_balance()) + ", Interest Rate: " + std::to_string(interest_rate);
    return saving_info;
}