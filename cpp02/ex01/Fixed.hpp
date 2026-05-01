/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:27:49 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/09 22:42:56 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <ostream>

class Fixed
{
	private:
		int resValue;
		static const int numberBits;

	public:
		Fixed();
		Fixed(const int dValue);
		Fixed(const float fValue);
		Fixed(const Fixed& other);
		Fixed &operator=(const Fixed &other);
		int getRawBits(void) const;
		void setRawBits(int const raw);
		float toFloat(void) const;
		int toInt(void) const;
		static int numberScale(int number);
		~Fixed();
};

std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif