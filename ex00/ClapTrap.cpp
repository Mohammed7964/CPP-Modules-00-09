/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 10:13:56 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/25 12:59:43 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string n) : name(n), hit_points(10) , energy_points(10), attack_damage(0)
{
    std::cout << "Parameterized Constructor called!" << std::endl;
}
ClapTrap::ClapTrap() : name("Default"), hit_points(10) , energy_points(10), attack_damage(0)
{
    std::cout << "Default constructor called!" << std::endl;
}
ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called!" << std::endl;
}
ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "copy constructer called!" << std::endl;
    *this = other;
}
ClapTrap& ClapTrap::operator=(const ClapTrap& other)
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
void ClapTrap::attack(const std::string& target)
{
    if (hit_points > 0 && energy_points > 0)
    {
        std::cout << "ClapTrap " << name << " attacks " << target << " , causing " << attack_damage << " points of damage!" << std::endl;
        energy_points--;
    }
    else
        std::cout << "ClapTrap" << name << " has no energy or Hit Points left!" << std::endl;
}
void ClapTrap::takeDammage(unsigned int amount)
{
    if (hit_points == 0)
    {
        std::cout << name << " is already dead!" << std::endl;
        return ;
    }
    hit_points -= amount;
    std::cout << "ClapTrap " << name << " takes " << amount << " of damage!" << std::endl; 
}
void ClapTrap::beRepaired(unsigned int amount)
{
    if ((int)amount < 0)
    {
        std::cout << "invalid amount" << std::endl;
        return ;
    }
    if (hit_points <= 0 || energy_points <= 0)
    {
        std::cout << name << " cannot repair, no energy or already dead!" << std::endl;
        return ;
    }
    hit_points += amount;
    energy_points--;
    std::cout << name << " repairs itself, recovering " << amount << " hit points!" << std::endl;
}