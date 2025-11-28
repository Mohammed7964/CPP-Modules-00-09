/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:19:50 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/22 18:21:46 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    ScavTrap a("Jack");
    ScavTrap b("Bob");

    a.attack("a dummy target");
    a.takeDammage(10);
    a.beRepaired(2);
    a.guardGate();

    b.attack("another dummy");
    b.takeDammage(20);
    b.beRepaired(5);
    b.guardGate();
}