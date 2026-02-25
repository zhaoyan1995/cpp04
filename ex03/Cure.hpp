/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 16:05:56 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/21 17:13:30 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
# define CURE_HPP

#include "AMateria.hpp"
#include <string>
#include <iostream>

class Cure: public AMateria
{
	public:
			Cure(void);
			~Cure(void);
			Cure(std::string const &type);
			Cure(const Cure &src);
			Cure &operator=(const Cure &src);
			
			std::string const &getType(void)const;
			Cure *clone()const;
			void	use(ICharacter &target);
};

#endif
