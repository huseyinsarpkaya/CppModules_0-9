/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:29 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:30 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef BRAIN_HPP
# define BRAIN_HPP
#include <iostream>

class Brain
{
	
	public:
		Brain();
		Brain(const Brain& other); 
		Brain& operator=(const Brain& other);
		std::string ideas[100];
		~Brain();	
};


#endif