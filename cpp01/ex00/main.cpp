/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:40:29 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:10:59 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main() 
{  

	Zombie* z1 = newZombie("Karen");
	z1->announce();
	delete (z1);
	randomChump("Bob");
	
    return (0);
}
