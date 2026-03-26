# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/02 17:08:12 by cacorrea          #+#    #+#              #
#    Updated: 2026/03/26 11:33:23 by cacorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = PmergeMe
CC = c++
FLAGS = -Wall -Wextra -Werror -Wshadow -std=c++98

SRC = main.cpp PmergeMe.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)
	@echo "\033[0;92m$(NAME) compiled\033[0m"

%.o: %.cpp
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	@echo "\033[0;91mObject files deleted\033[0m"

fclean: clean
	rm -f $(NAME)
	@echo "\033[0;91m$(NAME) deleted\033[0m"


re: fclean all

.PHONY: all clean fclean re
#		void sortVector(std::vector<int>& vec);
#		void sortDeque(std::deque<int>& deq);