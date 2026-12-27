#include <windows.h>
#include <bcrypt.h>
#include "../include/Account.h"
#include<iostream>
#include<argon2.h>
#include<conio.h>
#include<fstream>
#include<chrono>
Account::Account():
ac_no(0),balance(0),attempts(0)
{
}
Account::Account(int ac_no,std::string name,float balance,std::string pass,int attempts):
ac_no(ac_no),name(name),balance(balance),pass(pass),attempts(attempts)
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
    char ch;
    std::cout<<"Enter the password : ";
    while(true)
    {
        ch=_getch();
        if(ch=='\r')
        {
            break;
        }
        if(ch=='\b')
        {
            if(!pass.empty())
            {
                pass.pop_back();
                std::cout<<"\b \b";
            }
            continue;
        }
        pass+=ch;
        std::cout<<"*";
    }
    unsigned char salt[16];
    NTSTATUS status = BCryptGenRandom(NULL,salt,sizeof(salt),BCRYPT_USE_SYSTEM_PREFERRED_RNG);//to create random and unique salt
    if(BCRYPT_SUCCESS(status))
    {
        char encoded[256];   
        argon2id_hash_encoded(2,65539,1,pass.c_str(),pass.size(),salt,sizeof(salt),15,encoded,256);//hash the password
        return encoded;
    }
    std::cout<<std::endl;
   
}
std::string Account::inpass()
{

    std::string pass;
    char c;
    std::cout<<"Enter your password : "<<std::endl;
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
    std::cout<<std::endl;
    return pass;
}
void Account::setname(std::string newname)
{
    name=newname;
}
void Account::checkattempts(int ac)
{
    time_t ltime;
    std::string filename=std::to_string(ac);
    filename.append("lock.txt");
    std::ifstream fin(filename);
    fin>>ltime;
    fin.close();
    auto lock =std::chrono::system_clock::from_time_t(ltime);
    auto n=std::chrono::system_clock::now();
    auto dur=std::chrono::duration_cast<std::chrono::hours>(n-lock); 
    if(dur>=std::chrono::hours(24))
    {
        attempts=0;
    }
}
int Account::getattempts() const
{
    return attempts;
}
void Account::setattempts(int a,int ac)
{
    std::string filename=std::to_string(ac);
    filename.append("lock.txt");
    std::ofstream fout(filename);
    attempts=a;
    if(a>=3)
    {
        auto lock =std::chrono::system_clock::now();
        auto lockt=std::chrono::system_clock::to_time_t(lock);
        fout<<lockt;
        fout.close();
    }
    else
    {
        fout.close();
    }
}
