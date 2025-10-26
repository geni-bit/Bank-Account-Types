#include "BankAccount.hpp"
#include "SavingAccount.hpp"
#include "CheckingAccount.hpp"
#include <iostream>

int main(){

    //Testing Saving Accounts Constructors
   
    SavingAccount s1("Lily", "Jones", 100.0, 0.50);
    std::cout << s1.to_string() << std::endl;

    SavingAccount s2("Slime", "King");
    std::cout << s2.to_string() << std::endl;


    //Testing Getters
    std::cout << s1.get_firstName() << std::endl;
    std::cout << s1.get_lastName() << std::endl;
    std::cout << s1.get_balance() << std::endl;
    std::cout << s1.get_interest_rate() << std::endl;

    //Testing Settters
    s1.set_firstName("James");
    s1.set_lastName("Witt");
    s1.set_interest_rate(0.75);
    std::cout << s1.get_firstName() << std::endl;
    std::cout << s1.get_lastName() << std::endl;
    std::cout << s1.get_interest_rate() << std::endl;

    s1.accrue_interest();
    std::cout << s1.get_balance() << std::endl;
    std::cout << s1.get_interest_rate() << std::endl;
    std::cout << s1.to_string() << std::endl;

    // Test Deposit Function
     
    std::cout << s1.deposit(500) << std::endl;
    std::cout << s1.deposit(-10) << std::endl;

    std::cout << s1.to_string() << std::endl;

    std::cout << s2.deposit(100) << std::endl;
    std::cout << s2.deposit(-5) << std::endl;

    std::cout << s2.to_string() << std::endl;

    // Test Withdraw Function

    std::cout << s1.withdrawal(100) << std::endl;
    std::cout << s1.withdrawal(-10) << std::endl;

    std::cout << s1.to_string() << std::endl;

    std::cout << s2.withdrawal(35) << std::endl;
    std::cout << s2.withdrawal(-5) << std::endl;

    std::cout << s2.to_string() << std::endl;

    // Testing Checking Acccount Constructors 

    CheckingAccount c1("John","Wick", 500.0);

    std::cout << c1.to_string() << std::endl;

    CheckingAccount c2("Dave","Clark");

    std::cout << c2.to_string() << std::endl;

    // Testing Getters & Setters

    std::cout << c1.get_firstName() << std::endl;
    std::cout << c1.get_lastName() << std::endl;
    
    c1.set_firstName("Robert");
    c1.set_lastName("Johnson");

    std::cout << c1.get_firstName() << std::endl;
    std::cout << c1.get_lastName() << std::endl;

    // Testing Deposit & Withdraw Functions

    std::cout << c1.to_string() << std::endl;
    std::cout << c1.deposit(250.0) << std::endl;

    std::cout << c1.to_string() << std::endl;
    std::cout << c1.withdrawal(100.0) << std::endl;

    std::cout << c1.to_string() << std::endl;

    std::cout << c1.deposit(-1) << std::endl;
    std::cout << c1.withdrawal(-2.0) << std::endl;

    // Testing Write Check Function

    std::cout << c1.to_string() << std::endl;
    c1.write_check(s1, 50.0);
    std::cout << c1.to_string() << std::endl;

    std::cout << c1.to_string() << std::endl;
    c1.write_check(s2, 25.0);
    std::cout << c1.to_string() << std::endl;

    std::cout << s1.to_string() << std::endl;
    std::cout << s2.to_string() << std::endl;

    c1.write_check(s2, -25.0);
    std::cout << s2.to_string() << std::endl;
    std::cout << c1.to_string() << std::endl;

    return 0;
}