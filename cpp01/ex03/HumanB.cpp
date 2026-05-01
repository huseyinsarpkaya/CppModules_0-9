/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:26:23 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/07 21:19:31 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string& n) : name(n), weapon(NULL) {}

void HumanB::setWeapon(Weapon& w)
{
	weapon = &w;
}
void HumanB::attack() const
{
	std::string msg = weapon ? " attacks with their " + weapon->getType() : " has no weapon to attack";
	std::cout << name + msg  << std::endl;
}
