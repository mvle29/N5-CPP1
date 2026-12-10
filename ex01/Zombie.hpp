/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:46 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 17:11:14 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstring>
#include <iostream>

class	Zombie
{
	public:
		Zombie();
		Zombie(std::string name);
		~Zombie();
		void		announce(void);
		void		setName(std::string);
	private:
		std::string	name;
		void		debugAnnounce(void);
};

Zombie*	zombieHorde(int N, std::string name);
void	zombieHordeDelete(Zombie *horde);
