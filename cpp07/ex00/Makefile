# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/08 15:17:12 by cacorrea          #+#    #+#              #
#    Updated: 2026/01/08 10:56:27 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = whatever
CC = c++
FLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98
#in mac FLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98 -g -fsanitize=address

SRC = main.cpp 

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
