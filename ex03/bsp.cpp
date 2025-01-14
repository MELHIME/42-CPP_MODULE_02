/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-hime <mel-hime@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 22:22:37 by mel-hime          #+#    #+#             */
/*   Updated: 2025/01/14 01:09:17 by mel-hime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

float  myAbs(float value)
{
	if (value < 0)
		return (value * -1);
	return (value);
}

Fixed	calculateArea(Point const a, Point const b, Point const c)
{
	float result = 0.5f * myAbs(((a.getx() * (b.gety() - c.gety())) + (b.getx() * (c.gety() - a.gety())) + (c.getx() * ( a.gety() - b.gety()))));
	return (Fixed(result));
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed abc = calculateArea(a, b, c);
	Fixed pbc = calculateArea(point, b, c);
	Fixed pac = calculateArea(point,a, c);
	Fixed pab = calculateArea(point, a, b);

	if (pbc == 0  || pac == 0 || pab == 0)
		return (false);
	if (abc == (pbc + pac + pab))
		return (true);
	return (false);
}