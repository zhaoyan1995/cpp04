/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:10:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/17 20:43:24 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <iostream>
#include <string>

#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"      
#define YELLOW  "\033[33m" 
#define ORANGE   "\033[38;5;208m"

class Animal
{
	public:
		Animal(void);
		Animal(std::string param);
		Animal(const Animal &src);
		Animal &operator=(const Animal &src);
		virtual~Animal(void);
		virtual void	makeSound(void)const;
		std::string getType(void)const;

	protected:
		std::string type;
};

#endif
