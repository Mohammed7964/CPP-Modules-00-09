#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <iomanip>
#include <csignal>
#include <unistd.h>
class contact
{
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

public:
    void set_first_name(std::string f_name) { first_name = f_name; }
    void set_last_name(std::string l_name) { last_name = l_name; }
    void set_nickname(std::string ni_name) { nickname = ni_name; }
    void set_phone_number(std::string ph_number) { phone_number = ph_number; }
    void set_darkest_secret(std::string da_secret) { darkest_secret = da_secret; }
    std::string get_first_name()const {return first_name;}
    std::string get_last_name()const {return last_name;}
    std::string get_nickname()const {return nickname;}
    std::string get_phone_number()const {return phone_number;}
    std::string get_darkest_secret()const {return darkest_secret;}
    int set_contact();
    void display_contact();
    void display_preview(int index);
    bool is_empty();
};
    // int set_contact();
    // void display_contact();
    // void display_preview(int index);
    // bool is_empty();
#endif
