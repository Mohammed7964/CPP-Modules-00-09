/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 17:25:53 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/23 16:00:44 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string n)
{
    std::cout << "Parameterized Constructor" << std::endl;
    name = n;
    hit_points = 100; 
    energy_points = 50;
    attack_damage = 20;
}
ScavTrap::ScavTrap() : ClapTrap("Default")
{
   hit_points = 100; 
   energy_points = 50;
   attack_damage = 20;
   std::cout << "Default Constructor Called!" << std::endl;
}
ScavTrap::~ScavTrap()
{
    std::cout << "Destructor Called!" << std::endl;
}
ScavTrap::ScavTrap(const ClapTrap& other) : ClapTrap(other)
{
    std::cout << "copy constructer called!" << std::endl;
}
void ScavTrap::attack(const std::string& target)
{
    if (hit_points > 0 && energy_points > 0)
    {
        std::cout << "ScavTrap " << name << " attacks " << target << " , causing " << attack_damage << " points of damage!" << std::endl;
        energy_points--;
    }
    else
        std::cout << "ClapTrap" << name << " has no energy or Hit Points left!" << std::endl;
}
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "copy assignment operator called!" << std::endl;
    if (this != &other)
    {
        name = other.name;
        hit_points = other.hit_points;
        energy_points = other.energy_points;
        attack_damage = other.attack_damage;
    }
    return *this;
}
void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode" << std::endl;
}