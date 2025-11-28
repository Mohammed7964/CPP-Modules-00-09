/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:53:25 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/22 19:28:54 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
    private:
        std::string name;
    public:
    DiamondTrap();
    DiamondTrap(const DiamondTrap& other);
    DiamondTrap(std::string n);
    DiamondTrap& operator=(const DiamondTrap& other);
    ~DiamondTrap();
    void whoAmI();
    
};
#endif