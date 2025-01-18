/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parssing_1_function.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 15:08:28 by aayad             #+#    #+#             */
/*   Updated: 2025/01/18 13:41:11 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	**concanecate_args(char **av)
{
	char	*string;
	char	**list;
	int		total_length;
	int		i;

	total_length = 0;
	i = 1;
	while (av[i])
		total_length += ft_strlen(av[i++]) + 1;
	string = malloc(total_length + 1);
	if (!string)
		return (NULL);
	string[0] = '\0';
	i = 1;
	while (av[i])
	{
		ft_strcat(string, av[i]);
		if (av[i + 1])
			ft_strcat(string, " ");
		i++;
	}
	list = ft_split(string, ' ');
	free(string);
	return (list);
}

t_list	*create_stack_a(char **av)
{
	t_list *temp;
	t_list *new_node;
	int i;
	long num;

	temp = NULL;
	i = 0;
	while (av[i])
	{
		num = ft_atoi(av[i]);
		if (num > 2147483647 || num < -2147483648
			|| !(new_node = ft_lstnew(num)))
		{
			free_list(av);
			write(2, "ERROR\n", 6);
			exit(0);
		}
		ft_lstadd_back(&temp, new_node);
		i++;
	}	write(1, "ss\n", 3);

	return (temp);
}