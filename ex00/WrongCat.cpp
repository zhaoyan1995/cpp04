/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 21:56:00 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/17 23:48:30 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

WrongCat::WrongCat(void):WrongAnimal()
{
	this->type = "Cat";
	std::cout << "an instance " << YELLOW << this->type << RESET << " has been created." << std::endl;
}

WrongCat::~WrongCat(void)
{
	std::cout << "an instance " << YELLOW << this->type << RESET << " has been destroyed." << std::endl;
}

WrongCat::WrongCat(std::string param):WrongAnimal(param)
{
	this->type = param;
	std::cout << "an instance " << YELLOW << this->type << RESET << " has been created." << std::endl;
}

WrongCat::WrongCat(const WrongCat &src):WrongAnimal(src)
{
	std::cout << YELLOW << "Copy constructeur WrongCat" << " has been called." << RESET << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &src)
{
	if (this == &src)
		return (*this);
	std::cout << YELLOW << "Copy assignment Cat" << " has been called." << std::endl;
	this->type = src.type;
	return (*this);
}

void	WrongCat::makeSound(void)const
{
	std::cout << YELLOW << this->type << " said: "  << "Meow Meow Meow!" << RESET << std::endl;
}
