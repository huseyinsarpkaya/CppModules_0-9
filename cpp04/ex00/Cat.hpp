/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 04:10:00 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/16 11:58:10 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"

class Cat :public Animal
{
	public:
		Cat();
		Cat(const Cat& other); 
		Cat& operator=(const Cat& other);
		void makeSound(void)const;
		~Cat();
};

#endif