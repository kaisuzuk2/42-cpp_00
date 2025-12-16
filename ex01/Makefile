
NAME	=	phonebook
CXX		=	c++
FLAG	=	-Wall -Werror -Wextra -std=c++98

RM	=	rm -rf

SRC		=	PhoneBook.cpp \
			Contact.cpp 

OBJS	=	$(SRC:%.cpp=%.o)
all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(FLAG) -o $(NAME) main.cpp $(OBJS)

%.o: %.cpp
	$(CXX) $(FLAG) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)
	
re: fclean all

.PHONY: clean fclean re
	
