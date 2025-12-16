/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 16:01:24 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/16 09:41:20 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook():  contactCount(0), nextIndex(0) {};

bool PhoneBook::validEmpty(const std::string &str) const {
    return (!str.empty());
}

bool PhoneBook::validNumber(const std::string &str) const {
    for (std::string::const_iterator it = str.begin(); it != str.end(); it++)
    {
        if (!std::isdigit((unsigned char)*it))
            return (false);        
    }
    return (true);
}

bool PhoneBook::validTab(const std::string &str) const {
    for (std::string::const_iterator it = str.begin(); it != str.end(); it++)
    {
        if (*it == '\t')
            return (false);
    }
    return (true);
}

std::string PhoneBook::readValue(const std::string &str) const {
    std::string input;

    std::cout << str << ": ";
    if (!std::getline(std::cin, input))
        exit(0);
    return (input);
}

std::string PhoneBook::getValue(const std::string &str) const {
    std::string input;

    while (1)
    {
        input = readValue(str);
        if (!this->validTab(input))
        {
            std::cout << "tab character is not allowed. " << std::endl;
            continue ;
        }
        if (!this->validEmpty(input))
        {
            std::cout << "Input cannnot be empty. " << std::endl;
            continue ;
        }
        break;
    }
    return (input);
}

std::string PhoneBook::getNumValue(const std::string &str) const {
    std::string input;
    while (1)
    {
        input = readValue(str);
        if (!this->validTab(input) || !this->validNumber(input))
        {
            std::cout << str <<  "must contain only digits. " << std::endl;
            continue ;
        }
        break;
    }
    return (input);
}

void PhoneBook::add() {
    Contact *c;
    std::string firstName;
    std::string lastName;
    std::string nickName;
    std::string phoneNumber;
    std::string darkestSecret;
    
    c = &this->contacts[this->nextIndex];
    firstName = this->getValue("firstName");
    lastName = this->getValue("lastName");
    nickName = this->getValue("nickName");
    phoneNumber = this->getNumValue("phoneNumber");
    darkestSecret = this->getValue("darkestSecret");

    c->setFirstName(firstName);
    c->setLastName(lastName);
    c->setNickName(nickName);
    c->setPhoneNumber(phoneNumber);
    c->setDarkestSecret(darkestSecret);

    if (contactCount < 8)
        this->contactCount++;
    this->nextIndex = (nextIndex + 1) % 8;

}

void PhoneBook::printHeader() const {
    std::cout << "---------------------------------------------" << std::endl;
    std::cout << "|"
          << std::setw(10) << "Index"
          << "|"
          << std::setw(10) << "FirstName"
          << "|"
          << std::setw(10) << "LastName"
          << "|"
          << std::setw(10) << "Nickname"
          << "|"
          << std::endl;
     std::cout << "---------------------------------------------" << std::endl;
}

std::string PhoneBook::format(const std::string &str) const {
    std::string res;

    if (str.length() <= 10)
        return (str);
    res = str.substr(0, 9);
    res += ".";
    return (res);
}

void PhoneBook::printContact(int idx) const {
    std::cout << "|"
    << std::setw(10) << idx + 1
    << "|"
    << std::setw(10) << format(this->contacts[idx].getFirstName())
    << "|"
    << std::setw(10) << format(this->contacts[idx].getLastName())
    << "|"
    << std::setw(10) << format(this->contacts[idx].getNickName())
    << "|"
    << std::endl;
    std::cout << "---------------------------------------------" << std::endl;
}

void PhoneBook::printInfo(int idx) const {
    std::cout << std::left << std::setw(15) << "firstName" << std::left  << ": "<< this->contacts[idx].getFirstName() << std::endl
    << std::left << std::setw(15) << "lastName" << std::left << ": " << this->contacts[idx].getLastName() << std::endl
    << std::left << std::setw(15) << "nickName" << std::left  << ": " << this->contacts[idx].getNickName() << std::endl
    << std::left << std::setw(15) << "phoneNumber" << std::left << ": "  << this->contacts[idx].getPhoneNumber() << std::endl
    << std::left << std::setw(15) << "darkestSecret" << std::left << ": "  << this->contacts[idx].getDarkestSecret() << std::endl;
}

void PhoneBook::search() const {
    std::string input;
    int idx;

    if (this->contactCount <= 0)
    {
        std::cout << "PhoneBook is Empty ." << std::endl;\
        return ;   
    }
    this->printHeader();
    for (int i = 0; i < this->contactCount; i++)
        printContact(i);
    while (1) {
        std::cout << "index :";
        if (!getline(std::cin, input))
            exit(0);
        if (!this->validNumber(input) || input.length() != 1)
        {
            std::cout << "inValid index (require 1 - 8). " << std::endl;
            continue ;
        }
        idx = input[0] - '0';
        if (idx > 8)
        {
            std::cout << "index must 1 - 8. " << std::endl;
            continue ;
        }
        break ;
    }
    printInfo(idx - 1);
}