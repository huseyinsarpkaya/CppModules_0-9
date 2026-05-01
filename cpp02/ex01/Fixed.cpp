/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 19:16:55 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/10 21:37:12 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

const int Fixed::numberBits = 8;

int Fixed::numberScale(int number)
{
	int scale = 1;
	int i = -1;

	while(++i < number)
		scale *= 2;
	return (scale);
}

Fixed::Fixed()
{
	resValue = 0;
	std::cout << "Default constructor called\n";
}
Fixed::Fixed(const int dValue)
{
	int scale;
	scale = numberScale(numberBits);
    resValue = dValue * scale;
	std::cout << "Int constructor called\n";
}

Fixed::Fixed(const float fValue)
{
	int scale;
	scale = numberScale(numberBits);
	float temp = static_cast<float>(fValue) * scale;
    if (temp >= 0)
        resValue = static_cast<int>(temp + 0.5);
    else
        resValue = static_cast<int>(temp - 0.5);
    std::cout << "Float constructor called\n";
}

Fixed::Fixed(const Fixed& other)
{
	resValue = other.resValue;
	std::cout << "Copy constructor called\n";
}
float Fixed::toFloat(void) const
{	
	int scale;
	scale = numberScale(numberBits);
	float result = static_cast<float>(resValue) / scale;
	return (result);
}

int Fixed::toInt(void) const 
{
	int scale;
	scale = numberScale(numberBits);
    return (resValue / scale);
}

std::ostream& operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return (out);
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (this == &other)
    	return (*this);
	std::cout << "Copy assignment operator called \n";
	this->resValue = other.getRawBits();
	return (*this);
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (resValue);
}
void Fixed::setRawBits( int const raw )
{
	resValue = raw;
}
Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

