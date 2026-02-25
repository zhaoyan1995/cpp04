/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:17:29 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/19 22:22:44 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"
#include <string>
#include <iostream>

class Dog: public AAnimal
{
	public:
		Dog(void);
		Dog(std::string param);
		Dog(const Dog &src);
		Dog &operator=(const Dog &src);
		~Dog(void);
		void	makeSound(void)const;
		void	setIdea(int i, std::string idea);
		std::string getIdea(int i)const;
		void	*getBrainAdress(void)const;

	private:
		Brain *_brain;
};

#endif
