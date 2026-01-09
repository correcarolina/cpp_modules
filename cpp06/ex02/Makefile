# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/16 15:17:12 by cacorrea          #+#    #+#              #
#    Updated: 2025/12/19 10:56:27 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = real_type
CC = c++
FLAGS = -Wall -Wextra -Werror -Wshadow -g -std=c++98
#in mac FLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98 -g -fsanitize=address


SRC = main.cpp Base.cpp utils.cpp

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
