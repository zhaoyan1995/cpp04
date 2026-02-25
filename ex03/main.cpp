/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <yanzhao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 16:21:25 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/22 19:53:51 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "MateriaSource.hpp"
#include "AMateria.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "==TEST 1 Start Creating a MateriaSource src and learning new materials==" << std::endl;
	IMateriaSource *src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	src->learnMateria(new Ice("ice"));
	src->learnMateria(new Ice("ice1"));
	src->learnMateria(new Cure("cure1"));
	//testing if there are insufficant inventory and we want to add "ice 2" inside.
	src->learnMateria(new Ice("ice2"));
	std::cout << "==TEST 1 Finish Creating a MateriaSource src and learning new materials==\n" << std::endl;

	std::cout << "====TEST 2 Creating Character and fill his inventory====" << std::endl;
	ICharacter *me = new Character("me");
	AMateria *tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);

	tmp = src->createMateria("cure");
	me->equip(tmp);

	tmp = src->createMateria("ice1");
	me->equip(tmp);

	tmp = src->createMateria("cure1");
	me->equip(tmp);

	//trying to equip "ice2", but actually it has not been added into MaterialSource template!
	tmp = src->createMateria("ice2");
	me->equip(tmp);

	//adding the 5th material into the Character inventory, suppose to fail it!.
	tmp = src->createMateria("ice");
	me->equip(tmp);

	std::cout << "====TEST 2 Creating Character and fill his inventory====\n" << std::endl;

	std::cout << "====TEST 3 Unequip testing and interact with Bob Character====" << std::endl;
	me->unequip(0);
	me->unequip(1);
	//me->unequip(2);
	//me->unequip(3);
		
	ICharacter *bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);
	me->use(2, *bob);
	me->use(3, *bob);
	me->use(4, *bob);

	std::cout << "====TEST 3 Unequip testing and interact with Bob Character====\n" << std::endl;

	std::cout << "====TEST 4 Copy constructeur test====" << std::endl;

	Character *lilou = new Character("lilou");
	Character *tom = new Character(*lilou);
	Character *alice = new Character("alice");
	*alice = *lilou;

	for (int i = 0; i < 60; i++)
	{
		std::cout << "i = " << i << std::endl;
		AMateria *t = src->createMateria("ice");
		tom->equip(t);
		tom->unequip(0);
		std::cout << std::endl;
	}

	std::cout << "====TEST 4 Copy constructeur test====\n" << std::endl;

	delete bob;
	delete me;
	delete src;
	delete tom;
	delete lilou;
	delete alice;
	return (0);
}

