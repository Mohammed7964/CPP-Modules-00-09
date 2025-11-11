/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:36:32 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:36:32 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "HumanB.hpp"
#include "Weapon.hpp"

void Weapon::setType(std::string const t)
{
    type = t;
}
const std::string& Weapon::getType()
{
    return (type);
}
Weapon::Weapon(std::string type)
{
    this->type = type;
}