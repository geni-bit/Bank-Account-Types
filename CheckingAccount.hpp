#ifndef CHECKINGACCOUNT_HPP
#define CHECKINGCCOUNT_HPP

#include "BankAccount.hpp"
#include <string>
#include <list>

class CheckingAccount : public BankAccount {
    private: 
        std::list<double> check_log;

    public: 
        CheckingAccount(std::string first_name, std::string last_name, double balance);

        CheckingAccount(std::string first_name, std::string last_name);

        std::list<double> get_check_log();

        bool write_check(BankAccount &referenceBankAccount, double ammount);

        std::string to_string();

};









#endif