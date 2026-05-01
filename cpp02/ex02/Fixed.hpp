/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:58:35 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/10 21:19:37 by husarpka         ###   ########.fr       */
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
		Fixed& operator--();
		Fixed operator--(int);
		Fixed& operator++();
		Fixed operator++(int);
		Fixed operator*(const Fixed& other) const;
		Fixed operator-(const Fixed& other) const;
		Fixed operator+(const Fixed & other)const;
		Fixed operator/(const Fixed& other) const; 
		static Fixed max(Fixed  &value1, Fixed &value2);
		static Fixed max(Fixed const &value1, Fixed const &value2);
		static Fixed min(Fixed &value1,Fixed &value2);
		static Fixed min(Fixed const &value1, Fixed const &value2);		
		int operator==(const Fixed &other) const;
		bool operator!=(const Fixed &other) const;
		bool operator>(const Fixed &other) const;
		bool operator<(const Fixed &other) const;
		bool operator>=(const Fixed &other) const;
		int operator<=(const Fixed &other) const; 
		static int numberScale(int number);
		static int rightShift(int temp, int numBits);
		~Fixed();
};

std::ostream& operator<<(std::ostream &out, const Fixed &fixed);

#endif