#ifndef BANKACCOUNT_HPP
#define BANKACCOUNT_HPP
#include <string>

class BankAccount {
    private:
        double balance;

    public:
        std::string first_name;
        
        std::string last_name;

        BankAccount(std::string f_name, std::string l_name, double b);

        BankAccount(std::string f_name, std::string l_name);

        std::string get_firstName();

        std::string get_lastName();

        double get_balance();

        void set_firstName(std::string new_firstName);

        void set_lastName(std::string new_lastName);

        bool deposit(double deposit_amount);

        bool withdrawal(double withdrawal_amount);

        virtual std::string to_string() = 0;



};





#endif