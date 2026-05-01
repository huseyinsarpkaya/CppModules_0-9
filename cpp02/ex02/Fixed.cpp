/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:04:36 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/10 21:22:28 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

const int Fixed::numberBits = 8;

int Fixed::numberScale(int number)
{
	int scale = 1;

	for(int i = 0; i < number; i++)
		scale *= 2;
	return (scale);
}

int Fixed::rightShift(int temp, int numBits)
{
	int index= -1;
	while(++index < numBits)
		temp = temp / 2;
	return (temp);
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

int Fixed::operator==(const Fixed &other) const 
{
	int value = (resValue == other.resValue) ? 1 : 0;
	
	return (value);
}
bool Fixed::operator!=(const Fixed &other) const
{
	bool value = (resValue == other.resValue) ? 0 : 1;
	return (value);
}
bool Fixed::operator>(const Fixed &other) const 
{
	if (this->resValue > other.resValue)
		return (true);
	return (false);
}
bool Fixed::operator<(const Fixed &other) const 
{
	return (this->resValue < other.resValue);
}
bool Fixed::operator>=(const Fixed &other) const 
{
	if (this->resValue >= other.resValue)
		return (true);
	return (false);
}
int Fixed::operator<=(const Fixed &other) const 
{
	return (this->resValue <= other.resValue);
}

Fixed Fixed::max(Fixed const &value1, Fixed const &value2)
{
	if (value1.operator>(value2))
		return (value1);
	return (value2);
}

Fixed Fixed::max(Fixed  &value1, Fixed &value2)
{
	
	if (value1.operator>(value2))
		return (value1);
	return (value2);
}
Fixed Fixed::min(Fixed const &value1, Fixed const &value2)
{
	Fixed result;
	result = (value1 < (value2)) ? value1 : value2;
	return (result);
}

Fixed Fixed::min(Fixed &value1,Fixed &value2)
{
	if (value1 < value2)
		return (value1);
	return (value2);
}

std::ostream& operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return (out);
}
	
Fixed Fixed::operator+(const Fixed& other) const 
{
	Fixed result;
	result.setRawBits(this->getRawBits()+ other.getRawBits());	
	return (result);
}

Fixed Fixed::operator/(const Fixed& other) const 
{
    Fixed result;
	if (other.getRawBits() == 0 )
	{
		std::cerr  << "Division by zero detected! Returning: ";
		return (0);
	}
    long long temp = (static_cast<long long>(resValue) << numberBits) / other.getRawBits();
    result.setRawBits(static_cast<int>(temp));
    return (result);
}

Fixed Fixed::operator-(const Fixed& other) const 
{
	Fixed result;
	result.setRawBits(this->getRawBits() - other.resValue);
	return (result);
}

Fixed Fixed::operator*(const Fixed& other) const 
{
	Fixed result;
	long long temp = static_cast<long long>(resValue) * other.resValue;
	result.resValue = rightShift(temp,numberBits);
	return (result);
}

Fixed& Fixed::operator++()
{	
	++resValue;
	return (*this);
}

Fixed& Fixed::operator--()
{	
	resValue--;
	return (*this);
}
Fixed Fixed::operator--(int)
{
    Fixed temp = *this;
	temp.getRawBits();
	--(*this);
    return (temp);
}

Fixed Fixed::operator++(int)
{
    Fixed temp = *this;
	this->operator++();
    return (temp);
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
	return (resValue);
}
void Fixed::setRawBits(int const raw )
{
	resValue = raw;
}
Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}
