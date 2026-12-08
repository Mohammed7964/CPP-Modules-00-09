/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:16:14 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/10 09:55:39 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug()
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special ketchup burger. I really do!" << std::endl;
}
void Harl::info()
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}
void Harl::warning()
{
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl;
}
void Harl::error()
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}
void Harl::complain(std::string level)
{
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    void (Harl::*funcs[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    int i = 0;
	while (i < 4)
	{
		if (level == levels[i])
			break;
		i++;
	}
	switch (i)
	{
		case 0:
			std::cout << "[ DEBUG ]" << std::endl;
			(this->*funcs[0])();
			std::cout << "[ INFO ]" << std::endl;
			(this->*funcs[1])();
			std::cout << "[ WARNING ]" << std::endl;
			(this->*funcs[2])();
			std::cout << "[ ERROR ]" << std::endl;
			(this->*funcs[3])();
			break;
		case 1:
			std::cout << "[ INFO ]" << std::endl;
			(this->*funcs[1])();
			std::cout << "[ WARNING ]" << std::endl;
			(this->*funcs[2])();
			std::cout << "[ ERROR ]" << std::endl;
			(this->*funcs[3])();
			break;
		case 2:
			std::cout << "[ WARNING ]" << std::endl;
			(this->*funcs[2])();
			std::cout << "[ ERROR ]" << std::endl;
			(this->*funcs[3])();
			break;
		case 3:
			std::cout << "[ ERROR ]" << std::endl;
			(this->*funcs[3])();
			break;
		default:
			std::cout << "No Valid Level.\n";
			break;
	}
}