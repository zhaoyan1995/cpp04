/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   IMateriaSource.hpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 12:27:59 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 16:39:35 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef IMATERIA_HPP
# define IMATERIA_HPP

#include "AMateria.hpp"
#include <iostream>
#include <string>

#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"      
#define YELLOW  "\033[33m" 
#define ORANGE   "\033[38;5;208m"
#define PURPLE  "\033[35m"

class	IMateriaSource
{
	public:
		virtual ~IMateriaSource() {}
		virtual	void	learnMateria(AMateria *) = 0;
		virtual	AMateria *createMateria(std::string const &type) = 0;
};

#endif
