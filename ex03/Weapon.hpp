/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathvall <mathvall@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:23:29 by mathvall          #+#    #+#             */
/*   Updated: 2026/12/10 18:11:52 by mathvall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP
#include <string>

class	Weapon
{
	public:
		Weapon();
		Weapon(std::string type);
		const std::string&	getType() const;
		void				setType(std::string type);
	private:
		std::string	type;
};

#endif
