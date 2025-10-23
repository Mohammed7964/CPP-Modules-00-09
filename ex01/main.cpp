/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:20:49 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/07 19:24:42 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
int main() {
    phonebook phonebook;
    std::string command;

    while (true) {
        std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
        if (!getline(std::cin, command))
            break;
        if (command == "ADD")
        {
            if(!phonebook.add_contact())
                break ;
        }
        else if (command == "SEARCH")
        {
            if (!phonebook.search_contact() && phonebook.search_contact() != 80)
                break ;
        }
        else if (command == "EXIT")
            break;
    }
}
