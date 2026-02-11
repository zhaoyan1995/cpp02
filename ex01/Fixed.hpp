/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:12 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/09 03:20:15 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
    public:
            Fixed(void);
            Fixed(const int i_num);
            Fixed(const float f_num);
            Fixed(const Fixed &src);
            Fixed &operator=(const Fixed &src);
            ~Fixed(void);
            int getRawBits(void)const;
            void    setRawBits(int const raw);
            float toFloat(void)const;
            int   toInt(void)const;

    private:
            int _integer;
            static const int _fract_bit;
};

std::ostream &operator<<(std::ostream &os, const Fixed &src);

#endif
