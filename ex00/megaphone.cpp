/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:13:21 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/12 15:20:55 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

void no_arg(void)
{
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
}

void print_to_upper(const char *str)
{
    char c;
    for (size_t i = 0; str[i]; i++)
    {
        c = std::toupper(str[i]);
        std::cout << c;
    }
}

int main(int argc, char *argv[])
{
    if (argc == 1)
    {
       no_arg();
       return (0);
    }
   for (int i = 1; i < argc; i++)
        print_to_upper(argv[i]);
    std::cout << std::endl;
}