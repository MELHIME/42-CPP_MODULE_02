/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-hime <mel-hime@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 21:32:49 by mel-hime          #+#    #+#             */
/*   Updated: 2025/01/14 01:09:03 by mel-hime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int _value;
        static const int _fractions;
    public:
        Fixed();
        Fixed(const int value);
        Fixed(const float value);
        Fixed(const Fixed& original);
        ~Fixed();

        Fixed& operator=(const Fixed& original);

        bool operator<(const Fixed& v) const;
        bool operator<=(const Fixed& v) const;
        bool operator>(const Fixed& v) const;
        bool operator>=(const Fixed& v) const;
        bool operator==(const Fixed& v) const;
        bool operator!=(const Fixed& v) const;

        Fixed operator+(const Fixed& v) const;
        Fixed operator-(const Fixed& v) const;
        Fixed operator*(const Fixed& v) const;
        Fixed operator/(const Fixed& v) const;
        
        Fixed& operator++();
        Fixed operator++(int);
        Fixed& operator--();
        Fixed operator--(int);
        
        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);

        int getRawBits(void) const;
        void setRawBits(int const raw);
        float toFloat( void ) const;
        int toInt( void ) const;
        

};

std::ostream& operator<<(std::ostream &COUT, const Fixed &fixed);

#endif