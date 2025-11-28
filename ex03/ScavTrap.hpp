/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 17:22:17 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/22 19:25:32 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
    ScavTrap(std::string n);
    ScavTrap();
    ~ScavTrap();
    ScavTrap(const ClapTrap& other);
    ScavTrap &operator=(const ScavTrap& other);
    void guardGate();
    void attack(const std::string& target);
};


#endif