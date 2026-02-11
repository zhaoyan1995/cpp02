/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:04 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 20:01:26 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int   Fixed::_fract_bit = 8;

Fixed::Fixed(void):_integer(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = src;
}

Fixed::Fixed(const int i_num)
{
    std::cout << "Int constructor called" << std::endl;
    this->_integer = i_num << this->_fract_bit;
}

Fixed::Fixed(const float f_num)
{
    std::cout << "Float constructor called" << std::endl;
    this->_integer = (int)roundf(f_num * (1 << this->_fract_bit));
}

Fixed &Fixed::operator=(const Fixed &src)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &src)
        this->_integer = src._integer;
    return (*this);
}

Fixed::~Fixed(void)
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void)const
{
    //std::cout << "getRawBits member function called" << std::endl;
    return (this->_integer);
}

void Fixed::setRawBits(int const raw)
{
    //std::cout << "setRawBits member function called" << std::endl;
    this->_integer = raw;
}

std::ostream &operator<<(std::ostream &os, const Fixed &src)
{
        os << src.toFloat();
        return (os);
}

float   Fixed::toFloat(void)const
{
    float   result;

    result = (float)this->_integer / (1 << this->_fract_bit);
    return (result);
}

int     Fixed::toInt(void)const
{
    int result;

    result = this->_integer >> this->_fract_bit;
    return (result);
}
