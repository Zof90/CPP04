/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: schouite <schouite@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:21:37 by schouite          #+#    #+#             */
/*   Updated: 2026/11/09 16:21:37 by schouite         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"
#include "IMateriaSource.hpp"
#include "Character.hpp"
#include "ICharacter.hpp"
#include "AMateria.hpp"
#include "Cure.hpp"
#include "Ice.hpp"

int main(void)
{
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter *me = new Character("me");
    ICharacter *bob = new Character("bob");
    AMateria *tmp;
    AMateria *TestUnqipe;

    tmp = src->createMateria("ice");
    TestUnqipe = tmp;
    me->equip(tmp);

    tmp = src->createMateria("cure");
    me->equip(tmp);

    tmp = src->createMateria("ice");
    me->equip(tmp);

    // Test d'une Materia inexistante
    tmp = src->createMateria("false");
    me->equip(tmp);

    // Test use
    me->use(0, *bob);
    me->use(1, *bob);
    me->use(2, *bob);
    me->use(3, *bob);
    me->use(4, *bob);

    // Test unequip
    me->unequip(0);
    me->use(0, *bob);

    // Vérifier que la Materia existe toujours
    TestUnqipe->use(*bob);

    delete bob;
    delete me;
    delete src;

    return (0);
}