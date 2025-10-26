#include "BankAccount.hpp"
#include <iostream>
#include <string>

BankAccount::BankAccount(std::string f_name, std::string l_name, double b) : first_name(f_name), last_name(l_name), balance(b) {}

BankAccount::BankAccount(std::string f_name, std::string l_name) : first_name(f_name), last_name(l_name), balance(0.0) {}

std::string BankAccount::get_firstName(){
    return first_name;
}

std::string BankAccount::get_lastName(){
    return last_name;
}

double BankAccount::get_balance(){
    return balance;
}

void BankAccount::set_firstName(std::string new_firstName){
    first_name = new_firstName;
}

void BankAccount::set_lastName(std::string new_lastName){
    last_name = new_lastName;
}

bool BankAccount::deposit(double deposit_amount){
    if(deposit_amount >= 0){
        balance += deposit_amount;
        return true;
    }else {
        return false;
    }
}

bool BankAccount::withdrawal(double withdrawal_amount){
    if(withdrawal_amount >= 0){
        balance -= withdrawal_amount;
        return true;
    } else{
        return false;
    }
}

