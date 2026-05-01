/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 08:55:16 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/09 12:10:20 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

const int Fixed::number = 8;

Fixed::Fixed(): resValue(0)
{
	std::cout << "Default constructor called\n";
}
Fixed::Fixed(const Fixed& other)
{
	resValue = other.resValue;
	std::cout << "Copy constructor called\n";
}

Fixed& Fixed::operator=(const Fixed &other)
{	
	if (this == &other)
		return (*this);
	std::cout << "Copy assignment operator called \n";
	resValue = other.resValue;
	return (*this);
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (resValue);
}
void Fixed::setRawBits(int const raw)
{
	resValue = raw;
}
Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

