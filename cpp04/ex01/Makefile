# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/16 15:17:12 by cacorrea          #+#    #+#              #
#    Updated: 2025/11/25 13:11:54 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Brain
CC = c++
FLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98

SRC = main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp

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
