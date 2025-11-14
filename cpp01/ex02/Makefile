# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 18:40:10 by cacorrea          #+#    #+#              #
#    Updated: 2025/11/07 18:41:08 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = hi
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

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
