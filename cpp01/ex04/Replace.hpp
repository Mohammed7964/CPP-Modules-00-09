/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:35:43 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:35:43 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACE_H
#define REPLACE_H
#include <iostream>

#include <string>

std::string replace_all(const std::string &content,
                        const std::string &s1,
                        const std::string &s2);

#endif