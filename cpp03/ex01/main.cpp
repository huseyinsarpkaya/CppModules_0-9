/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 22:12:31 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/14 16:07:24 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() 
{
    std::cout << "===========================================\n" << std::endl;
    {
        ScavTrap def;                  
        ScavTrap rob("Robot");        
        ScavTrap cp(rob);           
        ScavTrap sT;
        sT = ScavTrap("Sally");
        
        std::cout << std::endl;
        def.attack("Enemy");
        rob.attack("Enemy");
        cp.attack("Enemy");

    	std::cout << std::endl;
        def.takeDamage(30);
        rob.takeDamage(50);
        sT.takeDamage(100);
        sT.attack("Target");

        std::cout << std::endl;
        def.beRepaired(20);
        rob.beRepaired(40);
        sT.beRepaired(30);

        std::cout << std::endl;
        ScavTrap gateKeeper("GateKeeper");
        gateKeeper.guardGate();
        gateKeeper.takeDamage(90);
        gateKeeper.attack("Target");
        gateKeeper.beRepaired(50);

        std::cout << std::endl;
        ScavTrap cK("Karen");
		int i = -1;
        while (++i < 51)
            cK.attack("Target");
        std::cout << std::endl;
    }
        std::cout << std::endl;
    {
        ClapTrap cT("bob");
        cT.attack("target");
        cT.beRepaired(5);
        cT.takeDamage(15);
        cT.attack("target");
    }
    std::cout << "\n===========================================" << std::endl;

    return (0);
}
