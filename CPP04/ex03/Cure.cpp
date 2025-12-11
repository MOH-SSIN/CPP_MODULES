/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:05:23 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 18:18:12 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "Cure.hpp"

// //1
// Cure::Cure() : AMateria("cure") {}

// Cure &Cure::operator=(const Cure &other)
// {
//     if (this == &other)
//         return (*this);
//     this->type = other.type;
//     return (*this);
// }

// Cure::Cure(const Cure &other)
// {
//     this->type = other.type;
// }
// Cure::~Cure() {}

// //2
// std::string const &Cure::getType() const
// {
//     return (this->type);
// }

// AMateria *Cure::clone() const
// {
//     Cure *m_pInstance = new Cure(*this);//posible reutn direct !!
//     return (m_pInstance);
// }

// void Cure::use(ICharacter &target)
// {
//     std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
// }
