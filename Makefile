# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aayad <aayad@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/18 12:07:41 by aayad             #+#    #+#              #
#    Updated: 2025/01/21 18:27:47 by aayad            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = operations/operation_push.c  operations/operation_reverse.c \
operations/operation_rotate.c  operations/operation_swap.c \
parsing/checkers.c  parsing/parssing.c \
utils/list_utils.c  utils/memory_utils.c  utils/split.c \
utils/string_utils.c  utils/utils_1_sorting.c  utils/utils_2_sorting.c \
push_swap.c sorting_list.c

BONUS = operations/operation_push.c  operations/operation_reverse.c \
operations/operation_rotate.c  operations/operation_swap.c \
parsing/checkers.c  parsing/parssing.c \
utils/list_utils.c  utils/memory_utils.c  utils/split.c \
utils/string_utils.c bonus/checker.c\


OBJ = $(SRC:.c=.o)

OBJBONUS= $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o push_swap

bonus: $(OBJBONUS)
	$(CC) $(FLAG) $(BONUS) -o checker

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJBONUS)
	
fclean: clean
	rm -f $(NAME) checker

re: fclean all