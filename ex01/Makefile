# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/05 12:38:09 by cacorrea          #+#    #+#              #
#    Updated: 2025/11/05 13:15:49 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = my_phonebook
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = Contact.cpp PhoneBook.cpp main.cpp

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)
	@echo "\033[0;92m$(NAME) compiled\033[0m"

all: $(NAME)

clean:
	rm -f $(NAME)
	@echo "\033[0;91m$(NAME) deleted\033[0m"

fclean: clean

re: fclean all

.PHONY: all clean fclean re
