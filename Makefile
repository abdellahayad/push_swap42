# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aayad <aayad@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/18 12:07:41 by aayad             #+#    #+#              #
#    Updated: 2025/01/22 21:58:07 by aayad            ###   ########.fr        #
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

BONUS = bonus/checker.c	bonus/operation_reverse_bonus.c \
bonus/operation_rotate_bonus.c	bonus/checkers_bonus.c	bonus/operation_swap_bonus.c \
bonus/list_utils_bonus.c	bonus/parssing_bonus.c \
bonus/memory_utils_bonus.c	bonus/split_bonus.c \
bonus/operation_push_bonus.c	bonus/string_utils_bonus.c \


OBJ = $(SRC:.c=.o)

OBJBONUS= $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o push_swap

bonus/%.o: bonus/%.c bonus/checker.h
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(OBJBONUS)
	$(CC) $(FLAG) $(BONUS) -o checker

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJBONUS)
	
fclean: clean
	rm -f $(NAME) checker

re: fclean all