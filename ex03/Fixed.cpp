/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:04 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 19:01:00 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int   Fixed::_fract_bit = 8;

Fixed::Fixed(void):_integer(0)
{
    //std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src):_integer(src.getRawBits())
{
    //std::cout << "Copy constructor called" << std::endl;
}

Fixed::Fixed(const int i_num)
{
    //std::cout << "Int constructor called" << std::endl;
    this->_integer = i_num << this->_fract_bit;
}

Fixed::Fixed(const float f_num)
{
    //std::cout << "Float constructor called" << std::endl;
    this->_integer = (int)roundf(f_num * (1 << this->_fract_bit));
}

Fixed &Fixed::operator=(const Fixed &src)
{
    //std::cout << "Copy assignment operator called" << std::endl;
    if (this != &src)
        this->_integer = src._integer;
    return (*this);
}

Fixed::~Fixed(void)
{
    //std::cout << "Destructor called" << std::endl;
}

bool    Fixed::operator>(const Fixed &src)const
{
    if (this->_integer > src._integer)
        return (true);
    return (false);
}

bool    Fixed::operator<(const Fixed &src)const
{
    if (this->_integer < src._integer)
        return (true);
    return (false);
}

bool    Fixed::operator>=(const Fixed &src)const
{
    if (this->_integer >= src._integer)
        return (true);
    return (false);
}

bool    Fixed::operator<=(const Fixed &src)const
{
    if (this->_integer <= src._integer)
        return (true);
    return (false);
}

bool    Fixed::operator==(const Fixed &src)const
{
    if (this->_integer == src._integer)
        return (true);
    return (false);
}

bool    Fixed::operator!=(const Fixed &src)const
{
    if (this->_integer != src._integer)
        return (true);
    return (false);
}

Fixed Fixed::operator+(const Fixed &src)const
{
    Fixed   result;

    result._integer = this->_integer + src._integer;
    return (result);
}

Fixed Fixed::operator-(const Fixed &src)const
{
    Fixed   result;

    result._integer = this->_integer - src._integer;
    return (result);
}

Fixed Fixed::operator*(const Fixed &src)const
{
    Fixed   result;
    long long  temp;
 
    temp = (long long)(this->_integer) * (long long)(src._integer);
    result._integer = (int)(temp >> this->_fract_bit);
    return (result);
}

Fixed Fixed::operator/(const Fixed &src)const
{
    Fixed   result;
    long long   temp;

    if (src._integer == 0)
    {
        result._integer = 0;
        return (result);
    }
    temp = (long long)this->_integer << this->_fract_bit;
    result._integer = (int)(temp / (long long)src.getRawBits());
    return (result);
}

Fixed   &Fixed::operator++(void)
{
    this->_integer++;
    return (*this);
}

Fixed   Fixed::operator++(int)
{
    Fixed temp(*this);

    this->_integer++;
    return (temp);
}

Fixed   &Fixed::operator--(void)
{
    this->_integer--;
    return (*this);
}

Fixed   Fixed::operator--(int)
{
    Fixed temp(*this);

    this->_integer--;
    return (temp);
}

Fixed   &Fixed::min(Fixed &a, Fixed &b)
{
    if (a < b)
        return (a);
    return (b);
}

const Fixed   &Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a < b)
        return (a);
    return (b);
}

Fixed   &Fixed::max(Fixed &a, Fixed &b)
{
    if (a > b)
            return (a);
    return (b);
}

const Fixed   &Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a > b)
            return (a);
    return (b);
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
