/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:37:15 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:37:15 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie *newZombie(std::string name)
{
    Zombie *ptr;
    ptr = new Zombie(name);
    return ptr;
}
Zombie::~Zombie()
{
    std::cout << name << ": " << "good bye" << std::endl;
}
Zombie::Zombie(std::string n)
{
    name = n;
}
void Zombie::announce()
{
    std::cout << "BraiiiiiiinnnzzzZ..." << std::endl;
}
