/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:20:38 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/19 17:12:49 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <string>
#include <iostream>

class Cat: public Animal
{
	public:
		Cat(void);
		Cat(std::string param);
		Cat(const Cat &src);
		Cat &operator=(const Cat &src);
		~Cat(void);
		void	*getBrainAdress(void)const;
		void	makeSound(void)const;
		void	setIdea(int i, std::string idea);
		std::string getIdea(int i)const;

	private:
		Brain *_brain;
};

#endif
