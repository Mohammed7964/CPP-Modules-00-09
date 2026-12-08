/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:37:19 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:37:19 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_H
#define ZOMBIE_H
#include <iostream>
class Zombie
{
    private:
        std::string name; 
    public:
        ~Zombie();
        void announce();
        Zombie(std::string n);
        void randomChump(std::string name);
};
Zombie *newZombie(std::string name);

#endif