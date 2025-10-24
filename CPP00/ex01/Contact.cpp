/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:25:18 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/24 12:59:43 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"


// --- Setters ---
void Contact::setFirstName(std::string firstName)
{
    FirstName = firstName;
}

void Contact::setLastName(std::string lastName)
{
    LastName = lastName;
}

void Contact::setNickName(std::string nickName)
{
    NickName = nickName;
}

void Contact::setPhoneNumber(std::string phoneNumber)
{
    PhoneNumber = phoneNumber;
}

void Contact::setDarkestSecret(std::string darkestSecret)
{
    DarkestSecret = darkestSecret;
}
// --- Getters ---
std::string Contact::getFirstName()
{
    return (FirstName);
}

std::string Contact::getLastName()
{
    return (LastName);
}

std::string Contact::getNickName()
{
    return (NickName);
}

std::string Contact::getPhoneNumber()
{
    return (PhoneNumber);
}

std::string Contact::getDarkestSecret()
{
    return (DarkestSecret);
}
