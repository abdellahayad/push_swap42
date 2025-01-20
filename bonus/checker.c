/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 10:49:41 by aayad             #+#    #+#             */
/*   Updated: 2025/01/19 20:07:58 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	*get_next_line(int fd)
{
	char	buff[1];
	char	str[100];
	char	*line;
	int		i;

	i = 0;
	str[0] = '\0';
	while (read(fd, buff, 1) > 0)
	{
		str[i] = buff[0];
		if (str[i] == '\n')
			break ;
		i++;
	}
	str[i] = '\0';
	if (str[0] == '\0')
		return (NULL);
	line = malloc((i + 1) * sizeof(char));
	if (!line)
		return (NULL);
	i = 0;
	while (str[i++])
		line[i] = str[i];
	line[i] = '\0';
	return (line);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	execute_command(char *read, t_list **stack_a, t_list **stack_b)
{
	if (ft_strcmp("sa\n", read) == 0)
		swap_a(stack_a);
	else if (ft_strcmp("sb\n", read) == 0)
		swap_b(stack_b);
	else if (ft_strcmp("ss\n", read) == 0)
		swap_a_and_b(stack_a, stack_b);
	else if (ft_strcmp("pa\n", read) == 0)
		push_a(stack_a, stack_b);
	else if (ft_strcmp("pb\n", read) == 0)
		push_b(stack_b, stack_a);
	else if (ft_strcmp("ra\n", read) == 0)
		rotate_a(stack_a);
	else if (ft_strcmp("rb\n", read) == 0)
		rotate_b(stack_b);
	else if (ft_strcmp("rr\n", read) == 0)
		rotate_a_and_b(stack_a, stack_b);
	else if (ft_strcmp("rra\n", read) == 0)
		reverse_a(stack_a);
	else if (ft_strcmp("rrb\n", read) == 0)
		reverse_b(stack_b);
	else if (ft_strcmp("rrr\n", read) == 0)
		reverse_a_and_b(stack_a, stack_b);
	else
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	t_list	**list;
	t_list	*stack_a;
	t_list	*stack_b;

	if (ac < 2)
		return (0);
	if (check_args(av) == 1)
		return (write(2, "Error\n", 6), 1);
	list = concanecate_args(av);
	if (check_if_digit(list) == 1)
		return (write(2, "Error\n", 6), 1);
	stack_a = create_stack_a(list);
	free(list);
	stack_b = NULL;
}
