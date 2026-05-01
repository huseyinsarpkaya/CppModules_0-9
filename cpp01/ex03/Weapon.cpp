/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:25:11 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/07 21:20:29 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& type)
{
    this->type = type;
}
void Weapon::setType(const std::string& t)
{
    type = t;
}
const std::string& Weapon::getType() const 
{
    return (type);
}