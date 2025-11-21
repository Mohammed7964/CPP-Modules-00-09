/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 12:15:10 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/21 12:15:10 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <math.h>
class Fixed
{
    private:
        int fixed_point;
        static const int s;
    public:
        Fixed();
        Fixed(const Fixed &other);
        Fixed(const int value);
        Fixed(const float value);
        ~Fixed();
        int toInt() const;
        Fixed &operator=(const Fixed &other);
        float toFloat() const;
        int getRawBits() const;
        void setRawBits(int const raw);
};
std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif