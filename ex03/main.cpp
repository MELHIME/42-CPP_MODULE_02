/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-hime <mel-hime@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 21:54:19 by mel-hime          #+#    #+#             */
/*   Updated: 2025/01/14 01:09:34 by mel-hime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

int main() 
{
	Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);
    Point p1(2, 2);    // Inside
    Point p2(10, 10);  // Outside
    Point p3(0, 0);    // Vertex

    std::cout << "is p1 inside ? : " << bsp(a, b, c, p1) << std::endl;
    std::cout << "is p2 inside ? : " << bsp(a, b, c, p2) << std::endl;
    std::cout << "is p3 inside ? : " << bsp(a, b, c, p3) << std::endl;

    return 0;
}
