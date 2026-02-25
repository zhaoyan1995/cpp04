/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 13:38:19 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:51:23 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include <iostream>

Character::Character(void):_name("default name")
{
	for (int i = 0; i < 4; i++)
	{
		this->_inventory[i] = NULL;
	}
	for (int i = 0; i < 50; i++)
	{
		this->_garbage[i] = NULL;
	}
	std::cout << YELLOW << "Character " << RESET <<  " default constructor has been called." << std::endl;
}

Character::Character(std::string name):_name(name)
{
	for (int i = 0; i < 4; i++)
	{
		this->_inventory[i] = NULL;
	}
	for (int i = 0; i < 50; i++)
	{
		this->_garbage[i] = NULL;
	}
	std::cout << YELLOW << "The Character instance " << this->_name << RESET << " has been created." << std::endl;
}

Character::~Character(void)
{
	for (int i = 0; i < 4; i++)
	{
		if (this->_inventory[i])
			delete this->_inventory[i];
		this->_inventory[i] = NULL;
	}
	for (int i = 0; i < 50; i++)
	{
		if (this->_garbage[i])
			delete this->_garbage[i];
		this->_garbage[i] = NULL;
	}
	std::cout << YELLOW << "The Character " << this->_name << RESET << " instance has been destroyed." << std::endl;
}

Character::Character(const Character &src):_name(src._name)
{
	for (int i = 0; i < 4; i++)
	{
		if (src._inventory[i])
			this->_inventory[i] = src._inventory[i]->clone();
		else
			this->_inventory[i] = NULL;
	}
	for (int i = 0; i < 50; i++)
			this->_garbage[i] = NULL;
	std::cout << YELLOW << "Character copy constructor " << this->_name << RESET << " has been called." << std::endl;
}

Character &Character::operator=(const Character &src)
{
	AMateria *tmp;

	if (this == &src)
		return (*this);
	this->_name = src._name;
	for (int i = 0; i < 4; i++)
	{
		tmp = NULL;
		if (src._inventory[i])
			tmp = src._inventory[i]->clone();
		if (this->_inventory[i])
			delete this->_inventory[i];
		this->_inventory[i] = tmp;
	}
	for (int i = 0; i < 50; i++)
	{
		if (this->_garbage[i])
		{
			delete this->_garbage[i];
			this->_garbage[i] = NULL;
		}
	}
	std::cout << YELLOW << "Character assignment " << this->_name << RESET <<  " has been called." << std::endl;
	return (*this);
}

std::string const &Character::getName(void)const 
{
	return (this->_name);
}

void	Character::equip(AMateria *m)
{
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (!this->_inventory[i])
		{
			this->_inventory[i] = m;
			return ;
		}
	}
	delete m;
	m = NULL;
	std::cerr << RED << "Can not equip any Material anymore!" << RESET << std::endl;
}

void	Character::unequip(int idx)
{
	int	i;

	if (idx >= 0 && idx < 4)
	{
		if (this->_inventory[idx])
		{
			for (i = 0; i < 50; i++)
			{
				if (!this->_garbage[i])
				{
					this->_garbage[i] = this->_inventory[idx];
					this->_inventory[idx] = NULL;
					std:: cout << RED << this->_name << " threw " << this->_garbage[i]->getType() << " into the garbage." << RESET << std::endl;
					return ;
				}
			}
			if (i == 50)
				std::cerr << RED << "The garbage is full!" << RESET << std::endl;
		}
	}
	std::cerr << RED << "unequip: "<< this->_name << " said: \"I don't find a Material with index N# " << idx << " in my inventory.\"" << RESET << std::endl;
}

void	Character::use(int idx, ICharacter &target)
{
	if (idx >= 0 && idx < 4 && this->_inventory[idx])
		this->_inventory[idx]->use(target);
	else
		std::cerr << RED << "use: "<< this->_name << " said: \"I don't find a Material with index N# " << idx << " in my inventory.\""<< RESET << std::endl;
}
