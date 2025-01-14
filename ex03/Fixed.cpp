/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-hime <mel-hime@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 21:38:57 by mel-hime          #+#    #+#             */
/*   Updated: 2025/01/14 01:09:23 by mel-hime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_fractions = 8;

Fixed::Fixed()
{
    _value = 0;
}
Fixed::Fixed(const int n)
{
    this->_value = n << _fractions;
}

Fixed::Fixed(const float f)
{
    this->_value = roundf(f * (1 << _fractions));
}

Fixed::Fixed(const Fixed& original)
{
    this->_value = original.getRawBits();
}
Fixed::~Fixed()
{
}

Fixed& Fixed::operator=(const Fixed &original)
{
    if (this != &original)
        this->_value = original.getRawBits();
    return *this;
}
///////////////////////////////////
bool Fixed::operator<(const Fixed& v) const
{
    if (this->toFloat() < v.toFloat())
        return(true);
    else
        return(false);
}

bool Fixed::operator<=(const Fixed& v) const
{
    if (this->toFloat() <= v.toFloat())
        return(true);
    else
        return(false);
}

bool Fixed::operator>(const Fixed& v) const
{
    if (this->toFloat() > v.toFloat())
        return(true);
    else
        return(false);
}

bool Fixed::operator>=(const Fixed& v) const
{
    if (this->toFloat() >= v.toFloat())
        return(true);
    else
        return(false);
}

bool Fixed::operator==(const Fixed& v) const
{
    if (this->toFloat() == v.toFloat())
        return(true);
    else
        return(false);
}

bool Fixed::operator!=(const Fixed& v) const
{
    if (this->toFloat() != v.toFloat())
        return(true);
    else
        return(false);
}
///////////////////////////////////
Fixed& Fixed::operator++()
{
    this->_value++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp = Fixed(*this);
    this->_value++;
    return tmp;
}

Fixed& Fixed::operator--()
{
    this->_value--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp = Fixed(*this);
    this->_value--;
    return tmp;
}
///////////////////////////////////
Fixed Fixed::operator+(const Fixed& v) const
{
    return(Fixed(this->toFloat() + v.toFloat()));
}

Fixed Fixed::operator-(const Fixed& v) const
{
    return(Fixed(this->toFloat() - v.toFloat()));
}

Fixed Fixed::operator*(const Fixed& v) const
{
    return(Fixed(this->toFloat() * v.toFloat()));
}

Fixed Fixed::operator/(const Fixed& v) const
{
    return(Fixed(this->toFloat() / v.toFloat()));
}
///////////////////////////////////
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a < b)
        return (a);
    else
        return(b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a < b)
        return (a);
    else
        return(b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a > b)
        return (a);
    else
        return(b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a > b)
        return (a);
    else
        return(b);
}
///////////////////////////////////
int Fixed::getRawBits( void ) const
{
    return(this->_value);
}

void Fixed::setRawBits( int const raw )
{
    this->_value = raw;
}
float Fixed::toFloat( void ) const
{
    return(float) _value / (1 << _fractions);
}

int Fixed::toInt( void ) const
{
    return (this->_value >> _fractions);
}

std::ostream& operator<<(std::ostream &COUT, const Fixed &fixed)
{
    COUT << fixed.toFloat();
    return COUT;
}