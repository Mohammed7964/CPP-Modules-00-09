/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 19:03:42 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/25 13:27:26 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string n) : ClapTrap(n + "_clap_name"), ScavTrap(n), FragTrap(n)
{
    std::cout << "Parameterized Constructor" << std::endl;
    name = n;
    hit_points = FragTrap::hit_points;
    energy_points = ScavTrap::energy_points;
    attack_damage = FragTrap::attack_damage;
    std::cout << "hit_points: " << hit_points << "energy_points: " << energy_points << "attack_damage: " << attack_damage << std::endl;
}
DiamondTrap::DiamondTrap() : ClapTrap("_clap_name"), ScavTrap(), FragTrap()
{
    std::cout << "Construction called!" << std::endl;
    name = "Default";
    hit_points = 100;
    energy_points = 50;
    attack_damage = 30;
    std::cout << "hit_points: " << hit_points << "energy_points: " << energy_points << "attack_damage: " << attack_damage << std::endl;
}
DiamondTrap::DiamondTrap(const DiamondTrap& other): ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    std::cout << "copy constructer called!" << std::endl;
    *this = other;
}
DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    std::cout << "copy assignment operator called!" << std::endl;
    if (this != &other)
    {
        ClapTrap::operator=(other);
        name = other.name;
        hit_points = other.hit_points;
        energy_points = other.energy_points;
        attack_damage = other.attack_damage;
    }
    return *this;
}
DiamondTrap::~DiamondTrap()
{
    std::cout << "Destructor called!" << std::endl;
}

void DiamondTrap::whoAmI()
{
    std::cout << "i am DiamondTrap " << name << " and my ClapTrap name is " << ClapTrap::name << std::endl;
}
