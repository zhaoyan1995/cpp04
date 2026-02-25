/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 12:03:57 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:14:10 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

#include "ICharacter.hpp"

class	Character: public ICharacter
{
	private:
		AMateria	*_inventory[4];
		AMateria	*_garbage[50];
		std::string	_name;
	public:
		Character(void);
		Character(std::string param);
		Character(const Character &src);
		Character &operator=(const Character &src);
		~Character(void);

		std::string const &getName()const;
		void	equip(AMateria *m);
		void	unequip(int idx);
		void	use(int idx, ICharacter &target);
};

#endif
