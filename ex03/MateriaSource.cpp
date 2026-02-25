/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 13:24:44 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:09:45 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource(void)
{
	for (int i = 0; i < 4; i++)
	{
		this->_template[i] = NULL;
	}
	std::cout << PURPLE << "MateriaSource" << RESET << " has been created." << std::endl;
}

MateriaSource::~MateriaSource(void)
{
	std::cout << PURPLE << "MateriaSource" << RESET << " has been destroyed." << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (this->_template[i])
		{
			delete this->_template[i];
			this->_template[i] = NULL;
		}
	}
}

MateriaSource::MateriaSource(const MateriaSource &src)
{
	for (int i = 0; i < 4; i++)
	{
		if (src._template[i])
			this->_template[i] = src._template[i]->clone();
		else
			this->_template[i] = NULL;
	}
	std::cout << PURPLE << "MateriaSource" << RESET <<  " has been copied." << std::endl;
}

MateriaSource &MateriaSource::operator=(const MateriaSource &src)
{
	AMateria *tmp;

	if (this == &src)
		return (*this);
	std::cout << PURPLE << "MateriaSource" << RESET << " assignment has been called." << std::endl;
	for (int i = 0; i < 4; i++)
	{
		tmp = NULL;
		if (src._template[i])
			tmp = src._template[i]->clone();
		if (this->_template[i])	
			delete this->_template[i];
		this->_template[i] = tmp;
	}
	return (*this);
}

void	MateriaSource::learnMateria(AMateria *item)
{
	if (!item)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (this->_template[i] && this->_template[i]->getType() == item->getType())
		{
			std::cerr << RED << "learnMateria: " << item->getType() << " has already been learnt previously! No need to relearn the same Materia!" << RESET << std::endl;
			delete item;
			item = NULL;
			return ;
		}
		if (!this->_template[i])
		{
			this->_template[i] = item;
			std::cout << PURPLE << "learnMateria: " << item->getType() <<  " has been saved in the MateriaSource template!." << RESET << std::endl;
			return ;
		}
	}
	delete item;
	item = NULL;
	std::cerr << RED << "learnMateria: No more space for learning new Material!" << RESET << std::endl;
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
	AMateria *newMaterial = NULL;

	for (int i = 0; i < 4; i++)
	{	
		if (this->_template[i] && type == this->_template[i]->getType())
		{
			newMaterial = this->_template[i]->clone();
			return (newMaterial);
		}
	}
	std::cerr << RED << "createMateria: Unknown type of material." << RESET << std::endl;
	return (NULL);
}
