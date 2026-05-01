/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:10:24 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:23:44 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    if (N <= 0)
		return (NULL);
	if (name.empty())
    	name = "Default";
    Zombie* zombies = new Zombie[N];
	int i = -1;
    while(++i < N) 
        zombies[i].setName(name);
    return (zombies);
}