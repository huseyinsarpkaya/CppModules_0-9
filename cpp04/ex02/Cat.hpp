/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:41 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:42 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"
#include "Brain.hpp"

class Cat :public Animal
{
	private:
		Brain *brn;
	public:
		Cat();
		Cat(const Cat& other); 
		Cat& operator=(const Cat& other);
		void makeSound(void)const;
		std::string getIdea(int index);
		void setIdea(int index, const std::string& idea);
		~Cat();
};

#endif