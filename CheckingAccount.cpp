#include "BankAccount.hpp"
#include "CheckingAccount.hpp"
#include <string>


CheckingAccount::CheckingAccount(std::string first_name, std::string last_name, double balance) : BankAccount(first_name, last_name, balance) {

}

CheckingAccount::CheckingAccount(std::string first_name, std::string last_name) : BankAccount(first_name,last_name, 0.0){
}

std::list<double> CheckingAccount::get_check_log(){
    return check_log;
}

bool CheckingAccount::write_check(BankAccount &referenceBankAccount, double ammount) {
    if(withdrawal(ammount)){

        referenceBankAccount.deposit(ammount);

        check_log.push_back(ammount);

        return true;

    } else {

        return false;
    }
    
}

std::string CheckingAccount::to_string(){
    std::list<double>::iterator it;
    std::string checking_items;

    checking_items = "";

    for (it = check_log.begin(); it != check_log.end(); it++){
        checking_items += *it;
        checking_items += ",";
    }
    std::string checking_info = "Checking Account balance: $" + std::to_string(get_balance()) + ", Number of Checks: " + std::to_string(check_log.size());
    return checking_info;
}
