/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 07:47:39 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 20:35:33 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point(void):_x(0),_y(0)
{
    //std::cout << "Instance Point created" << std::endl;
}

Point::~Point(void)
{
    //std::cout << "Instance Point destroyed" << std::endl;
}

Point::Point(const float f1, const float f2):_x(f1),_y(f2)
{
    //std::cout << "Instance Point created" << std::endl;
}

Point::Point(const Point &src):_x(src._x),_y(src._y)
{
    //std::cout << "Copy constructor called" << std::endl;
}

Point &Point::operator=(const Point &src)
{
    if (this != &src)
        std::cout << "Copy assignment operator called (but constant members cannot be reassigned!!)" << std::endl;
    return (*this);
}

Fixed Point::getX(void)const
{
    return (this->_x);
}

Fixed Point::getY(void)const
{
    return (this->_y);
}

std::ostream &operator<<(std::ostream &os, const Point &src)
{
    os << "(" << src.getX() << ", " << src.getY() << ")";
    return (os);
}
