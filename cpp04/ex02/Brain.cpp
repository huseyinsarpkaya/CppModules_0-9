/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:18 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:19 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Brain.hpp"
#include "Animal.hpp"
#include <sstream>

Brain::Brain()
{
	int i = -1;
	while (++i < 100) 
	{
		std::stringstream ss;
		ss << "Default idea " << i;
		ideas[i] = ss.str();
	}
	std::cout << "Brain Constructor called" << std::endl;
}
Brain::Brain(const Brain& other)
{
	for (int i = 0; i < 100; ++i)
		ideas[i] = other.ideas[i];
	std::cout << "Brain Copy constructor called." << std::endl;
}
Brain& Brain::operator=(const Brain& other)
{
	if (this == &other)
	{
		std::cout << "Brain Self-assignment detected" << std::endl;
		return (*this);
	}
	for (int i = 0; i < 100; ++i)
		ideas[i] = other.ideas[i];
	std::cout <<  "Brain Copy assignment operator called\n";
	return (*this);
}
Brain::~Brain()
{
	std::cout << "Brain Destroy called" << std::endl;
}