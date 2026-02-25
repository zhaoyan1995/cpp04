/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 18:52:08 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/18 16:30:40 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(void):Animal()
{
	this->type = "Cat";
	std::cout << "an instance " << CYAN << this->type << RESET << " has been created." << std::endl;
}

Cat::~Cat(void)
{
	std::cout << "an instance " << CYAN << this->type << RESET << " has been destroyed." << std::endl;
}

Cat::Cat(std::string param):Animal(param)
{
	std::cout << "an instance " << CYAN << this->type << RESET << " has been created." << std::endl;
}

Cat::Cat(const Cat &src):Animal(src)
{
	std::cout << "Copy constructeur Cat" << " has been called." << std::endl;
}

Cat	&Cat::operator=(const Cat &src)
{
	if (this == &src)
		return (*this);
	std::cout << "Copy assignment Cat" << " has been called." << std::endl;
	this->type = src.type;
	return (*this);
}

void	Cat::makeSound(void)const
{
	std::cout << CYAN << this->type << " said: "  << "Meow Meow Meow!" << RESET << std::endl;
}
