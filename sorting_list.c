/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_list.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 20:09:53 by aayad             #+#    #+#             */
/*   Updated: 2025/01/21 12:00:35 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small_list(t_list **stack_a)
{
	if ((*stack_a)->content > (*stack_a)->next->content)
		swap_a(stack_a, 1);
	if (ft_lstsize(*stack_a) > 2)
	{
		if ((*stack_a)->next->content > (*stack_a)->next->next->content)
			reverse_a(stack_a, 1);
		if ((*stack_a)->content > (*stack_a)->next->content)
			swap_a(stack_a, 1);
	}
}

void	sort_medium_list(t_list **stack_a, t_list **stack_b)
{
	int	min_value;
	int	position;

	while (ft_lstsize(*stack_a) > 3)
	{
		min_value = find_min_value(*stack_a);
		position = find_position(*stack_a, min_value);
		if (position <= 2)
		{
			while ((*stack_a)->content != min_value)
				rotate_a(stack_a, 1);
		}
		else
		{
			while ((*stack_a)->content != min_value)
				reverse_a(stack_a, 1);
		}
		if ((*stack_a)->content == min_value)
			push_b(stack_b, stack_a, 1);
	}
	sort_small_list(stack_a);
	while (*stack_b)
		push_a(stack_a, stack_b, 1);
}

void	sort_big_list(t_list **stack_a, t_list **stack_b)
{
	index_number(stack_a);
	process_stack_a(stack_a, stack_b);
	process_stack_b(stack_a, stack_b);
}
