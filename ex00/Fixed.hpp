/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 01:56:12 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/09 02:31:09 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed
{
    public:
            Fixed(void);
            Fixed(const Fixed &src);
            Fixed &operator=(const Fixed &src);
            ~Fixed(void);
            int getRawBits(void)const;
            void    setRawBits(int const raw);

    private:
            int _integer;
            static const int _fract_bit;
};

#endif
