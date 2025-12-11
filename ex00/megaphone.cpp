/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:13:21 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/11 12:52:07 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

void no_arg(void)
{
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
}

void print_to_upper(char *str)
{
    char c;
    while (*str)
    {
        c = toupper(*str);
         std::cout << c;
         str++;
    }
}

int main(int argc, char *argv[])
{
    int i;

    if (argc == 1)
    {
       no_arg();
       return (0);
    }
    i = 1;
    while (i < argc)
    {
        print_to_upper(argv[i]);
        i++;
    }
    std::cout << std::endl;
}