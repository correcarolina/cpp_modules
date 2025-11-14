# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/14 11:14:00 by cacorrea          #+#    #+#              #
#    Updated: 2025/11/14 17:36:15 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = harlFilter
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp Harl.cpp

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
