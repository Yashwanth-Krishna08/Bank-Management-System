#pragma once
#include<string>
class Account
{
    private:
    int ac_no,attempts;
    std::string name,pass;
    float balance;
    public:
    //constructors
    Account();
    Account(int ac_no,std::string name,float balance,std::string pass,int attempts);
    //Returning name,account number , balence and password
    std::string getname() const;
    int getacno() const;
    float getbal() const;
    int getattempts() const;
    void setattempts(int a,int ac);
    void checkattempts(int ac);
    std::string getpass() const;
    //To setname of the account holder 
    void setname(std::string newname);
    //To give transactions 
    bool adbal(float amount);
    bool subal(float amount);
    // To check whether the password is correct or incorrect
    bool checkpass(std::string password,std::string encoded);
    // To input password and mask password while logging in and generates a unique salt and hash the password
    std::string setpass();
    // to only input and mask password 
    std::string inpass();
};
