/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:28:09 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/22 19:25:40 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP
#include <iostream>
#include "ClapTrap.hpp"
class FragTrap : virtual public ClapTrap
{
    public:
    FragTrap();
    FragTrap(ClapTrap& other);
    FragTrap &operator=(const FragTrap& other);
    ~FragTrap();
    FragTrap(std::string n);
    void highFivesGuys(void);
};
#endif