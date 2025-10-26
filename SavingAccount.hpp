#ifndef SAVINGACCOUNT_HPP
#define SAVINGACCOUNT_HPP

#include <string>
#include "BankAccount.hpp"

class SavingAccount : public BankAccount {
    private:
        double interest_rate;

    public:
        SavingAccount(std::string first_name, std::string last_name, double balance, double interestRate);

        SavingAccount(std::string first_name, std::string last_name);

        double get_interest_rate();

        void set_interest_rate(double interestRate);

        void accrue_interest();

        std::string to_string();

 


};



#endif