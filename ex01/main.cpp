/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:03:59 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 17:08:08 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie	*horde;
	int		n;

	n = 5;
	horde = zombieHorde(n, "Gary");
	for (int i = 0; i < n; i++)
	{
		horde[i].announce();
	}
	zombieHordeDelete(horde);
}
