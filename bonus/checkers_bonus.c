/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkers_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 20:06:27 by aayad             #+#    #+#             */
/*   Updated: 2025/01/23 13:48:26 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	stack_a_is_sorted(t_list *stack_a)
{
	while (stack_a->next)
	{
		if (stack_a->content > stack_a->next->content)
			return (-1);
		stack_a = stack_a->next;
	}
	return (1);
}

int	is_duplicate(t_list *list)
{
	t_list	*runner;
	t_list	*current;

	if (!list)
		return (0);
	current = list;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			if (current->content == runner->content)
				return (1);
			runner = runner->next;
		}
		current = current->next;
	}
	return (0);
}

int	check_if_digit(char **list)
{
	int	i;
	int	j;

	i = 0;
	if (list == NULL)
		return (0);
	while (list[i])
	{
		j = 0;
		if (list[i][j] == '+' || list[i][j] == '-')
			j++;
		while (list[i][j])
		{
			if (!ft_isdigit(list[i][j]))
				return (free_list(list), 1);
			j++;
		}
		if (j == 0 || (j == 1 && (list[i][0] == '+' || list[i][0] == '-')))
			return (1);
		i++;
	}
	return (0);
}

int	check_args(char **args)
{
	int	i;
	int	j;

	i = 1;
	while (args[i])
	{
		j = 0;
		while (args[i][j])
		{
			if (args[i][j] != ' ')
				break ;
			j++;
		}
		if (args[i][j] == '\0')
			return (1);
		i++;
	}
	return (0);
}
