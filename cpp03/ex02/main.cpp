/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:19:50 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/25 13:05:00 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main()
{
    FragTrap a("Jack");
    // FragTrap b("Bob");
    // FragTrap c(a);

    a.attack("a dummy target");
    a.takeDammage(10);
    a.beRepaired(2);
    a.highFivesGuys();

    // b.attack("another dummy");
    // b.takeDammage(20);
    // b.beRepaired(5);
    // b.highFivesGuys();

    // c.attack("another target");
    // c.takeDammage(10);
    // c.beRepaired(2);
    // c.highFivesGuys();
}