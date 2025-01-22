/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_swap_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 20:04:44 by aayad             #+#    #+#             */
/*   Updated: 2025/01/22 16:24:37 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	swap_a(t_list **list_a, int ok)
{
	int	swap;

	if (ft_lstsize(*list_a) > 1)
	{
		swap = (*list_a)->next->content;
		(*list_a)->next->content = (*list_a)->content;
		(*list_a)->content = swap;
	}
	if (ok == 1)
		write(1, "sa\n", 3);
}

void	swap_b(t_list **list_b, int ok)
{
	int	swap;

	if (ft_lstsize(*list_b) > 1)
	{
		swap = (*list_b)->next->content;
		(*list_b)->next->content = (*list_b)->content;
		(*list_b)->content = swap;
	}
	if (ok == 1)
		write(1, "sb\n", 3);
}

void	swap_a_and_b(t_list **list_a, t_list **list_b)
{
	if (ft_lstsize(*list_a) > 1 && ft_lstsize(*list_b) > 1)
	{
		swap_a(list_a, 0);
		swap_b(list_b, 0);
	}
}
