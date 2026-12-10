/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:57:32 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 17:09:03 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*	zombieHorde(int N, std::string name)
{
	Zombie	*horde;

	horde = new Zombie[N];
	if (horde == NULL)
		return (NULL);
	for (int i = 0; i < N; i++)
	{
		horde[i].setName(name);
	}
	return (horde);
}

void	zombieHordeDelete(Zombie *horde)
{
	delete[] horde;
}

