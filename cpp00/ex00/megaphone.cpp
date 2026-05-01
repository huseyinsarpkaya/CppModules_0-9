/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 17:21:58 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/03 17:41:34 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}

	int i = 1;
	std::string result;
	
	while (i < ac)
	{
		char *str = av[i];
		while (*str)
		{
			result += toupper(static_cast <unsigned char> (*str));
			str++;
		}
		if (i < ac - 1)
			result += ' ';
		i++;
	}
	std::cout << result << "\n";
	return (0);
}
