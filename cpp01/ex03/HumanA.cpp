/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:25:50 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/07 21:17:52 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string& n, Weapon& w): weapon(w)
{
    name = n;
}
void HumanA::attack() const
{
    std::cout << name + " attacks with their " << weapon.getType() + "\n";
}