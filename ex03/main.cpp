/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 07:47:46 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 20:52:40 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

int main(void)
{
    Point a(1.3f, 2.4f);
    Point b(3.5f, 4.1f);
    Point c(0.0f, 4.1f);   
    Point p(1.4f, 2.9f);
    bool result;

    result = bsp(a, b, c, p);

    if (result)
        std::cout << "Point p" << p << " is inside the triangle " << "a" << a << ", b" << b << ", c" << c << std::endl;
    else
        std::cout << "Point p" << p << "is not inside the triangle " << "a" << a << ", b" << b << ", c" << c << std::endl;
    return (0);
}
