/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:03:12 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:37:23 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <iostream>

class Zombie
{
    private:
    	std::string name;
	
    public:
		Zombie();
		void setName(std::string n);
		void announce();
		~Zombie();
};

Zombie* zombieHorde(int N, std::string name);

#endif
