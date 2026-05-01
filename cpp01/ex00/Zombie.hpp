/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:40:27 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 08:54:35 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP
#include <iostream>

class Zombie
{
    private:
        std::string name;
	
    public:
    	Zombie(std::string n);
    	void announce(void);
    	~Zombie();
}; 

Zombie* newZombie(std::string name);
void randomChump(std::string name);

#endif