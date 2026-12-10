/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:46 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 16:53:56 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstring>
#include <iostream>

class	Zombie
{
	public:
		Zombie(std::string name);
		~Zombie();
		void		announce(void);
	private:
		const std::string	name;
		void		debugAnnounce(void);
};

void	randomChump(std::string name);
Zombie	*newZombie(std::string name);
