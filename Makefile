# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aayad <aayad@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/18 12:07:41 by aayad             #+#    #+#              #
#    Updated: 2025/01/18 13:39:05 by aayad            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc

CFLAG = -Wall -Wextra -Werror

SRC = utils/*\
	operations/*\
	parsing/*\
	push_swap.c sorting_list.c\

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)

%.o: %.c push_swap.h
	$(CC) $(CFLAG) -c $< -o $@
	ar rcs $(NAME) $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
	