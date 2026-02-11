/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:24 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/09 06:49:22 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

int main(void)
{
    Fixed m(3.45f);
    Fixed n(m);

    std::cout << "====Starting Test 1====" << std::endl;
    std::cout << "m is " << m << std::endl;
    std::cout << "n is " << n << std::endl;
    if (m == n)
        std::cout << "m == n" << std::endl;
    n++;
    std::cout << "(after n++) n is " << n << std::endl;
    if (m <= n)
        std::cout << "m <= n" << std::endl;
    if (n >= m)
        std::cout << "n >= m" << std::endl;
    if (n != m)
        std::cout << "n != m" << std::endl;
    std::cout << "=====Ending Test 1=====\n" << std::endl;

    std::cout << "====Starting Test 2====" << std::endl;
    Fixed o((Fixed(40.5f) - Fixed(30.3f)) / 2 * 3);
    std::cout << "o is " << o << std::endl;
    std::cout << "====Ending Test 2====\n" << std::endl;

    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));

    std::cout << "====Starting Test 3====" << std::endl;
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;

    std::cout << b << std::endl;

    std::cout << Fixed::max(a,b) << std::endl;
    std::cout << "====Ending Test 3====\n" << std::endl;
    return (0);
}
