/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 10:14:01 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/22 17:12:12 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class ClapTrap
{
    private:
    std::string name;
    int hit_points;
    int energy_points;
    int attack_damage;
    public:
    ClapTrap(std::string n);
    ClapTrap();
    ~ClapTrap();
    ClapTrap(const ClapTrap& other);
    ClapTrap &operator=(const ClapTrap& other);
    void attack(const std::string& target);
    void takeDammage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif