/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 19:25:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/21 18:06:20 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <vector>
#include <stack>

template <typename T , typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
    public :
        //1
        MutantStack(): std::stack<T, Container>() {};
        MutantStack(const MutantStack &other) : std::stack<T, Container>(other) {} ;
        MutantStack &operator=(const MutantStack &other)
        {
            if (this != &other)
                std::stack<T, Container>::operator=(other);
            return (*this);
        }
        ~MutantStack() {};

        //2 declaration d'un iterator normale
        typedef typename std::stack<T, Container>::container_type::iterator iterator;
        iterator begin() {return std::stack<T,Container>::c.begin();}
        iterator end() {return std::stack<T,Container>::c.end();}
        
        //3 declaration d'un iterator constante
        typedef typename std::stack<T, Container>::container_type::const_iterator const_iterator;
        const_iterator begin() const { return std::stack<T, Container>::c.begin();}
        const_iterator end() const { return std::stack<T, Container>::c.end();}
};

#endif