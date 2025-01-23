/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 18:37:48 by aayad             #+#    #+#             */
/*   Updated: 2025/01/23 13:44:59 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_a(t_list **list_a, t_list **list_b, int ok)
{
	t_list	*temp;

	if (*list_b == NULL)
		return ;
	if (ft_lstsize(*list_b) >= 0)
	{
		temp = *list_b;
		*list_b = (*list_b)->next;
		ft_lstadd_front(list_a, temp);
	}
	if (ok == 1)
		write(1, "pa\n", 3);
}

void	push_b(t_list **list_b, t_list **list_a, int ok)
{
	t_list	*temp;

	if (*list_a == NULL)
		return ;
	if (ft_lstsize(*list_b) >= 0)
	{
		temp = *list_a;
		*list_a = (*list_a)->next;
		ft_lstadd_front(list_b, temp);
	}
	if (ok == 1)
		write(1, "pb\n", 3);
}
