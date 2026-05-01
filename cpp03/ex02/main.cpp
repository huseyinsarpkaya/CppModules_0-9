/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:48:07 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 14:54:34 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() 
{
    std::cout << "\n==============================================\n" << std::endl;
    {
        FragTrap f1;
        FragTrap f2("Fraggy");
        FragTrap f3(f2);
        FragTrap fT;
        fT = FragTrap("Frank");

        std::cout << std::endl;
        f1.attack("Enemy");
        f2.attack("Enemy");
        fT.attack("Enemy");
        
        std::cout << std::endl;
        f1.takeDamage(20);
        f2.takeDamage(50);
        fT.takeDamage(100);
        fT.attack("Target");

        std::cout << std::endl;
        f1.beRepaired(15);
        f2.beRepaired(30);
        fT.beRepaired(40);

        std::cout << std::endl;
        FragTrap trap("Hero");
        trap.highFivesGuys();
        std::cout << std::endl;
    
        FragTrap fK("Fiona");
        int i = -1;
        while (++i < 101)
            fK.attack("Target");
        std::cout << std::endl;
    }
    std::cout << std::endl;
    {
        ClapTrap def;
        def.attack("Target");
        def.beRepaired(10);
        def.takeDamage(20);
        def.attack("Target");
    }
    std::cout << std::endl;
    {
        ScavTrap sC("Karen");
        sC.attack("Target");
        sC.beRepaired(10);
        sC.takeDamage(110);
        sC.attack("Target");
    }

    std::cout << "\n===========================================\n" << std::endl;
    return (0);
}
