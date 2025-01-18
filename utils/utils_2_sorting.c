/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2_sorting.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 20:02:08 by aayad             #+#    #+#             */
/*   Updated: 2025/01/18 20:02:49 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_range(int len)
{
	if (len > 100)
		return (32);
	return (16);
}

void	process_stack_a(t_list **stack_a, t_list **stack_b)
{
	int	len;
	int	range;
	int	i;

	i = 0;
	len = ft_lstsize(*stack_a);
	range = ft_range(len);
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			push_b(stack_b, stack_a);
			i++;
		}
		else if ((*stack_a)->index < (i + range))
		{
			push_b(stack_b, stack_a);
			rotate_b(stack_b);
			i++;
		}
		else
			rotate_a(stack_a);
	}
}

void	process_stack_b(t_list **stack_a, t_list **stack_b)
{
	int	len;
	int	max_value;
	int	positon;

	len = ft_lstsize(*stack_b);
	while (len && *stack_b)
	{
		max_value = find_max_value(*stack_b);
		positon = find_position(*stack_b, max_value);
		if (positon <= len / 2)
		{
			while ((*stack_b)->content != max_value)
				rotate_b(stack_b);
		}
		else
		{
			while ((*stack_b)->content != max_value)
				reverse_b(stack_b);
		}
		push_a(stack_a, stack_b);
		len--;
	}
}
