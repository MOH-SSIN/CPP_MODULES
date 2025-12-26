/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:08:24 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/22 12:15:05 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

//1
Serialization::Serialization() {} ;

Serialization::Serialization(const Serialization &other)
{
    *this = other;
}
Serialization &Serialization::operator=(const Serialization &other)
{
    if (this != &other)
        *this = other;
    return *this;
}
Serialization::~Serialization() {};

//2
uintptr_t Serialization::serialize(Data *ptr)
{
    uintptr_t num = reinterpret_cast<uintptr_t>(ptr);
    return (num);
}

Data *Serialization::deserialize(uintptr_t raw)
{
    Data *data = reinterpret_cast<Data *>(raw);
    return (data);
}