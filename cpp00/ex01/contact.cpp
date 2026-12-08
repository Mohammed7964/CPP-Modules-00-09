/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:54:16 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/23 11:25:18 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

int contact::set_contact()
{
    std::string input;
    
    start:
    std::cout << "Enter first name: ";
    if (!getline(std::cin, input))
        return 0;
    set_first_name(input);
    bool valid = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isalnum(c) || isdigit(c))
        {
            valid = false;
            break;
        }
    }
    if (!valid || input.empty())
    {
        std::cout << "Invalid name! Please try again.\n";
        goto start;
    }
    start9:
    std::cout << "Enter last name: ";
    if (!getline(std::cin, input))
        return 0;
    set_last_name(input);
    bool valid9 = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isalnum(c) || isdigit(c))
        {
            valid9 = false;
            break;
        }
    }
    if (!valid9 || input.empty())
    {
        std::cout << "Invalid name! Please try again.\n";
        goto start9;
    }
    start0:
    std::cout << "Enter nickname: ";
    if (!getline(std::cin, input))
        return 0;
    set_nickname(input);
    bool valid0 = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isalnum(c))
        {
            valid0 = false;
            break;
        }
    }
    if (!valid0 || input.empty())
    {
        std::cout << "Invalid name! Please try again.\n";
        goto start0;
    }
    start1:
    std::cout << "Enter phone number: ";
    if (!getline(std::cin, input))
        return 0;
    set_phone_number(input);
    bool valid1 = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isalnum(c) || !isdigit(c))
        {
            valid1 = false; 
            break;
        }
    }
    if (!valid1 || input.empty())
    {
        std::cout << "Invalid name! Please try again.\n";
        goto start1;
    }
    start2:
    std::cout << "Enter darkest secret: ";
    if (!getline(std::cin, input))
        return 0;
    set_darkest_secret(input);
    bool valid2 = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isalnum(c) || isdigit(c))
        {
            valid2 = false;
            break;
        }
    }
    if (!valid2 || input.empty())
    {
        std::cout << "Invalid name! Please try again.\n";
        goto start2;
    }
    return 1;
}

void contact::display_contact()
{
    std::cout << "First name: " << get_first_name() << std::endl;
    std::cout << "Last name: " << get_last_name() << std::endl;
    std::cout << "Nickname: " << get_nickname() << std::endl;
    std::cout << "Phone number: " << get_phone_number() << std::endl;
    std::cout << "Darkest secret: " << get_darkest_secret() << std::endl;
}
std::string format_field(std::string str)
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}
void contact::display_preview(int index)
{
    std::cout << "|";
    std::cout << std::setw(10) << index << "|";
    std::cout << std::setw(10) << format_field(first_name) << "|";
    std::cout << std::setw(10) << format_field(last_name) << "|";
    std::cout << std::setw(10) << format_field(nickname) << "|" << std::endl;
}

bool contact::is_empty()
{
    if (first_name == "" && last_name == "" && nickname == "" &&
        phone_number == "" && darkest_secret == "")
        return true;
    return false;
}
