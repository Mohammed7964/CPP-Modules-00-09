/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:37:11 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:37:11 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    std::string name = "FOO";
    Zombie *obg;
    obg = newZombie(name);
    std::cout << name << ": ";
    obg->announce();
    obg->randomChump(name);
    delete(obg);
}