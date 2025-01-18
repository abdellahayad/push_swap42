/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_1_sorting.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 20:04:10 by aayad             #+#    #+#             */
/*   Updated: 2025/01/18 20:04:12 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_min_value(t_list *list)
{
	int	min;

	min = list->content;
	while (list)
	{
		if (list->content < min)
			min = list->content;
		list = list->next;
	}
	return (min);
}

int	find_max_value(t_list *list)
{
	int	max;

	max = list->content;
	while (list)
	{
		if (list->content > max)
			max = list->content;
		list = list->next;
	}
	return (max);
}

int	find_position(t_list *list, int value)
{
	int	position;

	position = 0;
	while (list)
	{
		if (list->content == value)
			return (position);
		list = list->next;
		position++;
	}
	return (-1);
}

void	index_number(t_list **list)
{
	t_list	*tmp1;
	t_list	*tmp2;
	int		indx;

	tmp1 = *list;
	while (tmp1)
	{
		indx = 0;
		tmp2 = *list;
		while (tmp2)
		{
			if (tmp2->content < tmp1->content)
				indx++;
			tmp2 = tmp2->next;
		}
		tmp1->index = indx;
		tmp1 = tmp1->next;
	}
}
