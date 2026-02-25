/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yanzhao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 17:20:38 by yanzhao           #+#    #+#             */
/*   Updated: 2026/02/17 20:22:23 by yanzhao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

#include "Animal.hpp"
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
		void	makeSound(void)const;
};

#endif
