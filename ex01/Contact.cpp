/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 15:14:56 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/15 13:23:59 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}

bool Contact::isEmpty(const std::string &str) const {
    return str.empty();
}

bool Contact::setField(std::string &field, const std::string &str)
{
    if (this->isEmpty(str))
        return (false);
    field = str;
    return (true);
}

bool Contact::setFirstName(const std::string &str)
{
    return (setField(this->firstName, str));
}

bool Contact::setLastName(const std::string &str)
{
    return (setField(this->lastName, str));
}

bool Contact::setNickName(const std::string &str)
{
    return (setField(this->nickName, str));
}

bool Contact::setPhoneNumber(const std::string &str)
{
    return (setField(this->phoneNumber, str));
}

bool Contact::setDarkestSecret(const std::string &str)
{
    return (setField(this->darkestSecret, str));
}

const std::string Contact::getFirstName() const {
    return (this->firstName);
}

const std::string Contact::getLastName() const {
    return (this->lastName);
}

const std::string Contact::getNickName() const {
    return (this->nickName);
}

const std::string Contact::getPhoneNumber() const {
    return (this->phoneNumber);
}

const std::string Contact::getDarkestSecret() const {
    return (this->darkestSecret);
}