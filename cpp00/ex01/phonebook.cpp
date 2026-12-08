/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:22:05 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/19 11:26:01 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
#include "contact.hpp"

int ft_stoi(const std::string &s)
{
    std::stringstream ss(s);
    int value = 0;
    ss >> value;
    return value;
}
phonebook::phonebook()
{
    count = 0;
    oldest = 0;
}
int phonebook::add_contact()
{
    contact new_contact;

    if (!new_contact.set_contact())
        return 0;

    if (count < 8) {
        contacts[count] = new_contact;
        count++;
    } else {
        contacts[oldest] = new_contact;
        oldest = (oldest + 1) % 8;
    }

    std::cout << "Contact added successfully!\n";
    return 1;
}
int phonebook::search_contact()
{
    if (count == 0) {
        std::cout << "PhoneBook is empty!\n";
        return 80;
    }

    std::cout << "|     Index|First Name| Last Name|  Nickname|\n";
    for (int i = 0; i < count; i++) {
        if (!contacts[i].is_empty())
            contacts[i].display_preview(i);
    }

    std::string input;
    int index;

    start:
    std::cout << "Enter index to display: ";
    if (!getline(std::cin, input))
        return 0;

    bool is_number = true;
    for (size_t i = 0; i < input.length(); i++)
    {
        char c = input[i];
        if (!isdigit(c)) {
            is_number = false;
            break;
        }
    }
    if (!is_number) {
        std::cout << "Invalid input! Please enter a number.\n";
        goto start;
    }
    if (input.empty())
        goto start;
    index = ft_stoi(input);
    if (index < 0 || index >= count || contacts[index].is_empty()) {
        std::cout << "Invalid index!\n";
        goto start;
    }

    contacts[index].display_contact();
    return 1;
}
