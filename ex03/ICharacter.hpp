/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 22:23:06 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 16:39:25 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

#include <string>
#include "AMateria.hpp"

#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"      
#define YELLOW  "\033[33m" 
#define ORANGE   "\033[38;5;208m"
#define PURPLE  "\033[35m"

class	AMateria;

class	ICharacter
{
	public:
		virtual ~ICharacter(void) {}
		virtual	std::string const &getName(void)const = 0;
		virtual	void	equip(AMateria *) = 0;
		virtual	void	unequip(int idex) = 0;
		virtual	void	use(int idx, ICharacter &target) = 0;
};

#endif
