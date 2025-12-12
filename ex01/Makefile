# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/11 12:53:08 by kaisuzuk          #+#    #+#              #
#    Updated: 2025/12/11 12:53:11 by kaisuzuk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	megaphone
CXX		=	c++
FLAG	=	-Wall -Werror -Wextra -std=c++98

$(RM)	=	rm -rf

SRC		=	megaphone.cpp
OBJS	=	$(SRC:%.cpp=%.o)
all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(FLAG) -o $(NAME) $(SRC)

%.o: $.cpp
	$(CXX) $(FLAG) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: clean fclean re
	
