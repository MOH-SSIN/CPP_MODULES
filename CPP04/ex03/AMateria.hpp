/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:04:22 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 18:38:05 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP


#include <iostream>
#include "ICharacter.hpp"

// class ICharacter;

class AMateria
{
    protected:
        std::string type;

    public:
    //1
    AMateria();
    AMateria &operator=(const AMateria &other);
    AMateria(const AMateria &other);
    virtual ~AMateria();
    
    //2
    AMateria(std::string const &type);

    //3
    std::string const &getType() const;
    virtual AMateria *clone() const = 0;
    virtual void use(ICharacter &target);        
};

#endif