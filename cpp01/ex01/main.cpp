/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:36:54 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:36:54 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 6;
    Zombie* horde = zombieHorde(N, "FOO");
    for (int i = 0; i < N; ++i)
        horde[i].announce();
    delete[] horde;
}