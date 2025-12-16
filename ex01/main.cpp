/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-16 04:25:26 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025-12-16 04:25:26 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"


void printMenu() {
    std::cout << "----------" << std::endl;
    std::cout << "[ MENU ]" << std::endl
    << "- ADD" << std::endl
    << "- SEARCH" << std::endl
    << "- EXIT" <<std::endl;
    std::cout << "----------" << std::endl;
}

int main(void) {
    PhoneBook book;

    std::string input;
    std::cout << "Welcome PhoneBook" << std::endl;
    while (1) {
        printMenu();
        if (!std::getline(std::cin, input))
            return (1);
        if (input == "EXIT")
            return (0);
        if (input == "ADD")
            book.add();
        else if (input == "SEARCH")
            book.search();
        else if (input.empty())
            continue ;
        else 
            std::cout << input << "is none ." << std::endl;
    }
}