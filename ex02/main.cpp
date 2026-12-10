/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:13:17 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 17:21:16 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iostream"

int	main(void)
{
	std::string	str = "HI THIS IS BRAIN";
	std::string	*stringPTR;
	std::string	&stringREF = str;

	stringPTR = &str;
	std::cout << &str << " : memory address of the string variable\n"
	<< stringPTR << " : memory address held by stringPTR\n"
	<< &stringREF << " : memory address held by stringREF" << std::endl;

	std::cout << str << " : value of the string variable\n"
	<< *stringPTR << " : value pointed to by stringPTR\n"
	<< stringREF << " : value pointed to by stringREF" << std::endl;
}
