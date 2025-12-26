/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:08:37 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/25 15:37:52 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"


int main()
{
    
    Data *data = new Data();
    
    data->id = 1;
    data->value = 10;
    
    uintptr_t num = Serialization::serialize(data);
    Data *rt_data = Serialization::deserialize(num);

    if (data == rt_data)
        std::cout << "the same address 😄 : dyal " << rt_data->id  << " , " << rt_data->value << std::endl;
    else
        std::cout << "the address are not the same 😠" << std::endl;
            
    delete data;

    return (0);
}