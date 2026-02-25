/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 15:18:11 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/21 17:10:56 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

#include "AMateria.hpp"
#include <string>
#include <iostream>

class Ice: public AMateria
{
	public:
		Ice(void);
		~Ice(void);
		Ice(std::string const &type);
		Ice(const Ice &src);
		Ice &operator=(const Ice &src);

		std::string const &getType(void)const;
		Ice *clone()const;
		void	use(ICharacter &target);
};

#endif
