/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 10:32:24 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/25 13:04:46 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

#include "ClapTrap.hpp"

int main() {
    ClapTrap a("Jack");
    // ClapTrap b("Bob");

    a.attack("a dummy target");
    a.takeDammage(2);
    a.beRepaired(-52);

    // b.attack("another dummy");
    // b.takeDammage(20);
    // b.beRepaired(-5);

    return 0;
}
