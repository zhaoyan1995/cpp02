/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 07:47:30 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 20:44:58 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINTER_HPP

#include "Fixed.hpp"

class Point
{
    public:
        Point(void);
        Point(const float f1, const float f2);
        Point(const Point &src);
        Point &operator=(const Point &src);
        ~Point(void);

        Fixed getX(void)const;
        Fixed getY(void)const;

    private:
        Fixed const _x;
        Fixed const _y;
};

std::ostream &operator<<(std::ostream &os, const Point &src);
bool    bsp(Point const a, Point const b, Point const c, Point const point);

#endif