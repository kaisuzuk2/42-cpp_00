/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 15:13:38 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/16 09:24:15 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <iostream>
#include <istream>
#include <cctype>
#include <iomanip>
#include <cstdlib>

# define INPUT_SIZE 5

class PhoneBook {
    private:   
        Contact contacts[8];
        int contactCount;
        int nextIndex;
        std::string readValue(const std::string &str) const;
        bool validEmpty(const std::string &str) const;
        bool validNumber(const std::string &str) const;
        bool validTab(const std::string &str) const;
        std::string getValue(const std::string &str) const;
        std::string getNumValue(const std::string &str) const;
        void printContact(int idx) const;
        void printHeader() const;
        std::string format(const std::string &str) const;
        void printInfo(int idx) const;
    public:
        PhoneBook();
        void add();
        void search() const;
};