#include <windows.h>
#include <bcrypt.h>
#include "../include/Account.h"
#include<iostream>
#include<argon2.h>
#include<conio.h>
Account::Account():
ac_no(0),balance(0)
{
}
Account::Account(int ac_no,std::string name,float balance,std::string pass):
ac_no(ac_no),name(name),balance(balance),pass(pass)
{
}
std::string Account::getname() const
{
    return name;
}
int Account::getacno() const
{
    return ac_no;
}
std::string Account::getpass() const
{
    return pass;
}
bool Account::checkpass(std::string password, std::string encoded)
{
    int result=argon2id_verify(encoded.c_str(),password.c_str(),password.size());//verifies the password
    if(result==ARGON2_OK)
    {
        return true;
    }
    else
    {
        return false;
    }
}
float Account::getbal() const
{
    return balance;
}
bool Account::adbal(float amount)
{
    if(amount>0)
    {
        balance+=amount;
        return true;
    }
    return false;
}
bool Account::subal(float amount)
{
    if(balance>=amount&&amount>0)
    {
        balance-=amount;
        return true;
    }
    return false;
}
std::string Account::setpass()
{
    std::string pass;
    char c;
    std::cout<<"Enter the password : ";
    while(true)
    {
        c=_getch();
        if(c=='\r')
        {
            break;
        }
        if(c=='\b')
        {
            if(!pass.empty())
            {
                pass.pop_back();
                std::cout<<"\b \b";
            }
            continue;
        }
        pass+=c;
        std::cout<<"*";
    }
    unsigned char salt[16];
    NTSTATUS status = BCryptGenRandom(NULL,salt,sizeof(salt),BCRYPT_USE_SYSTEM_PREFERRED_RNG);
    if(BCRYPT_SUCCESS(status))
    {
        char encoded[256];   
        argon2id_hash_encoded(2,65539,1,pass.c_str(),pass.size(),salt,sizeof(salt),15,encoded,256);
        return encoded;
    }
    std::cout<<std::endl;
   
}
std::string Account::inpass()
{
    std::string pass;
    char c;
    std::cout<<"Enter your password : ";
    while(true)
    {
        c=_getch();
        if(c=='\r')
        {
            break;
        }
        if(c=='\b')
        {
            pass.pop_back();
            std::cout<<"\b \b";
        }
        pass+=c;
        std::cout<<"*";
    }
    std::cout<<std::endl;
    return pass;
}
void Account::setname(std::string newname)
{
    name=newname;
}