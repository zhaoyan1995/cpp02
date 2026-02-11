/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:12 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/09 06:11:04 by yanzhao          ###   ########.fr       */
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

        bool operator>(const Fixed &src)const;
        bool operator<(const Fixed &src)const;
        bool operator>=(const Fixed &src)const;
        bool operator<=(const Fixed &src)const;
        bool operator==(const Fixed &src)const;
        bool operator!=(const Fixed &src)const;

        Fixed operator+(const Fixed &src)const;
        Fixed operator-(const Fixed &src)const;
        Fixed operator*(const Fixed &src)const;
        Fixed operator/(const Fixed &src)const;

        Fixed &operator++(void);
        Fixed operator++(int);
        Fixed &operator--(void);
        Fixed operator--(int);

        static Fixed &min(Fixed &a, Fixed &b);
        static const Fixed &min(const Fixed &a, const Fixed &b);
        static Fixed &max(Fixed &a, Fixed &b);
        static const Fixed &max(const Fixed &a, const Fixed &b);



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
