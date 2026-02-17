/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 19:25:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/02/17 20:37:34 by mez-zahi         ###   ########.fr       */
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
                // std::stack<T>::operator=(other);// error dans le cas a = b et les deux avec <T, Container> et pas <T>
            return (*this);
        }
        ~MutantStack() {};

        //2 declaration d'un iterator normale
        typedef typename std::stack<T, Container>::container_type::iterator iterator;
        iterator begin() {return this->c.begin();}
        iterator end() {return this->c.end();}
        
        //3 declaration d'un iterator constante
        typedef typename std::stack<T, Container>::container_type::const_iterator const_iterator;
        const_iterator begin() const { return this->c.begin();}
        const_iterator end() const { return this->c.end();}

        //4 declaration d'un iterator normale reverse
        typedef typename std::stack<T, Container>::container_type::reverse_iterator reverse_iterator;
        reverse_iterator rbegin() { return this->c.rbegin(); }
        reverse_iterator rend() { return this->c.rend(); }

        //5 declaration d'un iterator constante reverse
        typedef typename std::stack<T, Container>::container_type::const_reverse_iterator const_reverse_iterator;
        const_reverse_iterator rbegin() const { return this->c.rbegin(); }
        const_reverse_iterator rend() const { return this->c.rend(); }
};

#endif