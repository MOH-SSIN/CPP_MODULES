/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 13:45:38 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/06 12:45:07 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>

template <typename T>
class Array
{
    private :
        T*              _array;
        unsigned int    _size;
        
    public :
        //1
        Array();
        Array(const Array<T> &other);
        Array<T> &operator=(const Array<T> &other); 
        ~Array();
        
        //2
        Array(int n);

        //3
        T &operator[](size_t index);
        const T &operator[](size_t index) const;
        
        //4
        unsigned int size() const;
};

//1
template <typename T>
Array<T> ::Array() : _array(NULL) , _size(0) {};


template <typename T>
Array<T>::Array(const Array<T> &other) : _size(other._size)
{
    _array = new T[_size];
    for(unsigned int i = 0; i < _size; i++)
        _array[i] = other._array[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &other)
{
    if (this != &other)   
    {
        delete[] _array;
        _size = other._size;
        _array = new T[_size];
        for(unsigned int i = 0; i < _size; i++)
            _array[i] = other._array[i];
    }
    return (*this);
}

template <typename T>
Array<T>::~Array()
{
    delete[] _array;
}

//2
template <typename T>
Array<T> ::Array(int n)
{
    if (n < 0)
        throw std::exception();
    _size = n;
    _array = new T[_size];
}

//3
template <typename T>
T &Array<T>::operator[](size_t index)
{
    if (index >= _size)
        throw std::exception();
    return (_array[index]);
}

template <typename T>
const T &Array<T>::operator[](size_t index) const
{
    if (index >= _size)
        throw std::exception();
    return (_array[index]);       
}

//4
template <typename T>
unsigned int Array<T>::size() const
{
    return (_size);
}

#endif