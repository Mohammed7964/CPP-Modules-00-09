/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:31:55 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/25 13:28:53 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string n) : ClapTrap(n)
{
    std::cout << "Parameterized Constructor" << std::endl;
    hit_points = 100; 
    energy_points = 50;
    attack_damage = 30;
}
FragTrap::FragTrap() : ClapTrap("Default")
{
    std::cout << "Construction called!" << std::endl;
    hit_points = 100; 
    energy_points = 100;
    attack_damage = 30;
}
FragTrap::FragTrap(ClapTrap& other) : ClapTrap(other)
{
    std::cout << "copy constructer called!" << std::endl;
}
FragTrap& FragTrap::operator=(const FragTrap& other)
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
FragTrap::~FragTrap()
{
    std::cout << "Destructor called!" << std::endl;
}
void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " requests a high five! 🙌" << std::endl;
}