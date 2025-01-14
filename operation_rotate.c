/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 11:43:46 by aayad             #+#    #+#             */
/*   Updated: 2025/01/12 12:19:16 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    rotate_a(t_list **list_a)
{
    t_list *temp;
    
    if (ft_lstsize(*list_a) > 1)
    {
        temp = *list_a;
        *list_a = (*list_a)->next;
        ft_lstadd_back(list_a, temp);
    }
    write(1, "ra\n", 3);

}

void    rotate_b(t_list **list_b)
{
    t_list  *temp;

    if (ft_lstsize(*list_b) > 1)
    {
        temp = *list_b;
        *list_b = (*list_b)->next;
        ft_lstadd_back(list_b, temp);
    }
    write(1, "rb\n", 3);
    
}

void    rotate_a_and_b(t_list **list_a, t_list **list_b)
{
    if (ft_lstsize(*list_a) > 1 &&ft_lstsize(*list_b))
    {
        rotate_a(list_a);
        rotate_b(list_b);
    }
    write(1, "rr\n", 3);
}

