/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:06:36 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 19:44:22 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "IMateriaSource.hpp"
#include "AMateria.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria *_storeMateria[4];

    public:
        //1
        MateriaSource();
        MateriaSource(const MateriaSource &other);
        MateriaSource & operator=(const MateriaSource &other);
        ~MateriaSource();

        //2
        void learnMateria(AMateria *);
        AMateria *createMateria(std::string const &type);
};