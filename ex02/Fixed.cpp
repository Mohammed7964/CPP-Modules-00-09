/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 12:15:22 by mel-badd          #+#    #+#             */
/*   Updated: 2025/11/21 12:15:22 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::s = 8;
Fixed::Fixed() : fixed_point(0)
{
}
Fixed::Fixed(const Fixed &other)
{
    *this = other;
}

Fixed::~Fixed()
{
}
int Fixed::getRawBits() const
{
    return this->fixed_point;
}
void Fixed::setRawBits(int const raw)
{
    this->fixed_point = raw;
}
Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
    {
        this->fixed_point = other.fixed_point;
    }
    return *this;
}

Fixed::Fixed(const int value)
{
    this->fixed_point = value << s;
}
Fixed::Fixed(const float value)
{
    this->fixed_point = static_cast<int>(roundf(value * (1 << s)));
}
float Fixed::toFloat() const
{
    return static_cast<float>(this->fixed_point) / (1 << s);
}
int Fixed::toInt() const
{
    return this->fixed_point >> s;
}
std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}
bool Fixed::operator<(const Fixed &other) const
{
    return this->fixed_point < other.fixed_point;
}
bool Fixed::operator>(const Fixed &other) const
{
    return this->fixed_point > other.fixed_point;
}
bool Fixed::operator<=(const Fixed &other) const
{
    return this->fixed_point <= other.fixed_point;
}
bool Fixed::operator>=(const Fixed &other) const
{
    return this->fixed_point >= other.fixed_point;
}
bool Fixed::operator==(const Fixed &other) const
{
    return this->fixed_point == other.fixed_point;
}
bool Fixed::operator!=(const Fixed &other) const
{
    return this->fixed_point != other.fixed_point;
}
Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(this->getRawBits() + other.getRawBits());
    return result;
}
Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(this->getRawBits() - other.getRawBits());
    return result;
}
Fixed Fixed::operator*(const Fixed &other) const
{
    long long res = (long long)this->getRawBits() * (long long)other.getRawBits();

    Fixed result;
    result.setRawBits(res >> this->s);
    return result;
}
Fixed Fixed::operator/(const Fixed &other) const
{
    Fixed result;
    result.setRawBits((this->getRawBits() / other.getRawBits()) << s);
    return result;
}
Fixed &Fixed::operator++()
{
    this->fixed_point++;
    return *this;
}
Fixed Fixed::operator++(int)
{
    Fixed temp = *this;
    this->fixed_point++;
    return temp;
}
Fixed &Fixed::operator--()
{
    this->fixed_point--;
    return *this;
}
Fixed Fixed::operator--(int)
{
    Fixed temp = *this;
    this->fixed_point--;
    return temp;
}
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if (a < b)
        return a;
    else
        return b;
}
const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a < b)
        return a;
    else
        return b;
}
Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if (a > b)
        return a;
    else
        return b;
}
const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a > b)
        return a;
    else
        return b;
}