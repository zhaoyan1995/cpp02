/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 07:47:46 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/10 20:43:49 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>

bool    bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed vectorAB_x = b.getX() - a.getX();
    Fixed vectorAB_y = b.getY() - a.getY();
    Fixed vectorAP_x = point.getX() - a.getX();
    Fixed vectorAP_y = point.getY() - a.getY();

    Fixed crossProduct1 = vectorAB_x * vectorAP_y - vectorAP_x * vectorAB_y;

    Fixed vectorBC_x = c.getX() - b.getX();
    Fixed vectorBC_y = c.getY() - b.getY();
    Fixed vectorBP_x = point.getX() - b.getX();
    Fixed vectorBP_y = point.getY() - b.getY();

    Fixed crossProduct2 = vectorBC_x * vectorBP_y - vectorBP_x * vectorBC_y;

    Fixed vectorCA_x = a.getX() - c.getX();
    Fixed vectorCA_y = a.getY() - c.getY();
    Fixed vectorCP_x = point.getX() - c.getX();
    Fixed vectorCP_y = point.getY() - c.getY();

    Fixed crossProduct3 = vectorCA_x * vectorCP_y - vectorCP_x * vectorCA_y;

    if ((crossProduct1 > 0 && crossProduct2 > 0 && crossProduct3 > 0)
            || (crossProduct1 < 0 && crossProduct2 < 0 && crossProduct3 < 0))
        return (true);
    return (false);
}

