/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:10:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 20:17:13 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

#include <iostream>
#include <string>

#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"      
#define YELLOW  "\033[33m" 
#define ORANGE   "\033[38;5;208m"

class AAnimal
{
	public:
		AAnimal(void);
		AAnimal(std::string param);
		AAnimal(const AAnimal &src);
		AAnimal &operator=(const AAnimal &src);
		virtual~AAnimal(void);
		virtual void	makeSound(void)const = 0;
		std::string getType(void)const;

	protected:
		std::string type;
};

#endif
