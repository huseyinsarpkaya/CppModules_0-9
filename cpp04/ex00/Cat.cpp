/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 04:10:02 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/18 09:43:46 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(): Animal()
{
	type = "Cat";
	std::cout << type << " Constructor called" << std::endl;
}

Cat::Cat(const Cat& other): Animal(other)
{
	std::cout << type << " Copy constructor called.\n";
}
Cat& Cat::operator=(const Cat& other)
{
	if (this == &other)
	{
		std::cout << "Self-assignment detected" << std::endl;
		return (*this);
	}
	Animal::operator=(other);
	std::cout << type <<  " Copy assignment operator called\n";
	return (*this);
}

void Cat::makeSound(void)const
{
    std::cout << "Miyavvvvv!" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat Destroy called" << std::endl;
}