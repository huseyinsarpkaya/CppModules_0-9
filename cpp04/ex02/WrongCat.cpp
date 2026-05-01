/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:55:08 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/18 09:43:39 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "WrongCat.hpp"

WrongCat::WrongCat(): WrongAnimal()
{
	type = "WrongCat";
	std::cout  << "WrongCat Constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other): WrongAnimal(other)
{
	std::cout  << "WrongCat Copy constructor called.\n";
}
WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	WrongAnimal::operator=(other);
	std::cout <<  "WrongCat Copy assignment operator called\n";
	return (*this);
}
void WrongCat::makeSound(void)const
{
    std::cout << "Miyavvvvv!" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat Destroy called" << std::endl;
}