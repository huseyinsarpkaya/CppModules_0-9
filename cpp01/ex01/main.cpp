/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:09:17 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 09:41:26 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main() 
{
    int n = 2;
	int i = 0;
    int a = 0;
	const int len = 3;
    std::cout << "-----------------------------\n";
    Zombie* z = zombieHorde(n,"");
    Zombie* z1 = zombieHorde(n,"Karen  ");
    Zombie* z2 = zombieHorde(n,"Bob    ");
    Zombie* z3[3] = {z,z1,z2};
    
    while (a < len && z3[a])
	{
        i = 0;
       while(i < n)
	   {
		   z3[a][i].announce();
			i++;
	   }
       a++;
    }
   if (z3[0]) 
    {
        i = 0;
        while (i < len && z3[i]) 
		{
            delete[] z3[i];
            z3[i] = NULL;
            i++;
        }
    }
    std::cout << "-----------------------------\n";

    return (0);
}
