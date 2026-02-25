/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 23:26:29 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 16:39:49 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

#include "ICharacter.hpp"
#include <string>

#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"      
#define YELLOW  "\033[33m" 
#define ORANGE   "\033[38;5;208m"
#define PURPLE  "\033[35m"

class	ICharacter;

class	AMateria
{
	protected:
		std::string _type;

	public:
		AMateria(void);
		AMateria(std::string const &type);
		AMateria(const AMateria &src);
		AMateria &operator=(const AMateria &src);
		virtual ~AMateria(void);
		
		std::string const &getType(void)const;
		virtual AMateria *clone()const = 0;
		virtual void	use(ICharacter &target);
};

#endif
