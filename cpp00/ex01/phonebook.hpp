/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:39:21 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/20 10:15:24 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "contact.hpp"
#include <csignal>
#include <sstream>
#include <string>
class phonebook
{
    private:
    contact contacts[8];
    int count;
    int oldest;
    
    public:
    phonebook();
    int add_contact();
    int search_contact();
    
};
#endif

