/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:06:03 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:34:23 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"

Zombie::Zombie() : name("Default") {}

void Zombie::setName(std::string n)
{
    name = n;
}
void Zombie::announce()
{
	std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}
Zombie::~Zombie()
{
    std::cout << name << ": is destroyed." << std::endl;
}