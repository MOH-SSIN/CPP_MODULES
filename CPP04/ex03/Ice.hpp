/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:04:58 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 18:19:10 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
#define ICE_HPP

#include <iostream>
#include "ICharacter.hpp"

class Ice : public AMateria
{

public:
    Ice();
    Ice &operator=(const Ice &other);
    Ice(const Ice &other);
    ~Ice();

    std::string const &getType() const;
    AMateria *clone() const;
    void use(ICharacter &target);
};

#endif