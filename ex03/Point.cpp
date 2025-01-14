/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-hime <mel-hime@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 21:51:11 by mel-hime          #+#    #+#             */
/*   Updated: 2025/01/14 01:09:40 by mel-hime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"


Point::Point() : _x(0), _y(0)
{

}

Point::Point(const float x, const float y) : _x(x), _y(y)
{

}

Point::Point(const Point& original) : _x(original._x), _y(original._y)
{

}

Point& Point::operator=(const Point& original)
{
	if (this != &original)
		*this = original;
	return (*this);
}

Point::~Point()
{
    
}

float Point::getx() const
{
    return(this->_x.toFloat());
}

float Point::gety() const
{
    return(this->_y.toFloat());
}
