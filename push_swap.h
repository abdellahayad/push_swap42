/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 14:51:37 by aayad             #+#    #+#             */
/*   Updated: 2025/01/21 11:55:24 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				content;
	int				index;
	struct s_list	*next;
}					t_list;

int					ft_lstsize(t_list *lst);
t_list				*ft_lstnew(int content);
void				swap_a(t_list **list_a, int ok);
void				swap_b(t_list **list_b, int ok);
void				swap_a_and_b(t_list **list_a, t_list **list_b);
void				ft_lstadd_front(t_list **lst, t_list *new);
void				ft_lstadd_back(t_list **lst, t_list *new);
t_list				*ft_lstlast(t_list *lst);
void				push_a(t_list **list_a, t_list **list_b, int ok);
void				push_b(t_list **list_b, t_list **list_a, int ok);
void				rotate_a(t_list **list_a, int ok);
void				rotate_b(t_list **list_b, int ok);
void				rotate_a_and_b(t_list **list_a, t_list **list_b);
void				reverse_a(t_list **list_a, int ok);
void				reverse_b(t_list **list_b, int ok);
void				reverse_a_and_b(t_list **list_a, t_list **list_b);
int					check_args(char **args);
char				*ft_strcat(char *s1, char *s2);
size_t				ft_strlen(const char *str);
char				**ft_split(char const *str, char c);
char				**concanecate_args(char **av);
int					ft_isdigit(int c);
int					check_if_digit(char **list);
long				ft_atoi(const char *str);
t_list				*create_stack_a(char **av);
void				free_list(char **list);
void				sort_opeations(t_list **stack_a, t_list **stack_b);
void				free_list(char **list);
int					stack_a_is_sorted(t_list *stack_a);
void				list_clear(t_list **list);
void				sort_small_list(t_list **stack_a);
void				sort_medium_list(t_list **stack_a, t_list **stack_b);
int					find_min_value(t_list *list);
int					find_max_value(t_list *list);
void				sort_big_list(t_list **stack_a, t_list **stack_b);
int					find_position(t_list *list, int value);
int					is_duplicate(t_list *list);
void				index_number(t_list **list);
void				process_stack_a(t_list **stack_a, t_list **stack_b);
void				process_stack_b(t_list **stack_a, t_list **stack_b);

#endif
