/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 10:49:41 by aayad             #+#    #+#             */
/*   Updated: 2025/01/21 18:52:56 by aayad            ###   ########.fr       */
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
		str[i + 1] = '\0';
		if (str[i] == '\n')
			break ;
		i++;
	}
	if (str[0] == '\0')
		return (NULL);
	line = malloc((i + 1) * sizeof(char));
	if (!line)
		return (NULL);
	i = -1;
	while (str[++i])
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

int	execute_command(char *input_line, t_list **stack_a, t_list **stack_b)
{
	if (ft_strcmp("sa\n", input_line) == 0)
		swap_a(stack_a, 0);
	else if (ft_strcmp("sb\n", input_line) == 0)
		swap_b(stack_b, 0);
	else if (ft_strcmp("ss\n", input_line) == 0)
		swap_a_and_b(stack_a, stack_b);
	else if (ft_strcmp("pa\n", input_line) == 0)
		push_a(stack_a, stack_b, 0);
	else if (ft_strcmp("pb\n", input_line) == 0)
		push_b(stack_b, stack_a, 0);
	else if (ft_strcmp("ra\n", input_line) == 0)
		rotate_a(stack_a, 0);
	else if (ft_strcmp("rb\n", input_line) == 0)
		rotate_b(stack_b, 0);
	else if (ft_strcmp("rr\n", input_line) == 0)
		rotate_a_and_b(stack_a, stack_b);
	else if (ft_strcmp("rra\n", input_line) == 0)
		reverse_a(stack_a, 0);
	else if (ft_strcmp("rrb\n", input_line) == 0)
		reverse_b(stack_b, 0);
	else if (ft_strcmp("rrr\n", input_line) == 0)
		reverse_a_and_b(stack_a, stack_b);
	else
		return (1);
	return (0);
}

int	process_stdin(t_list **stack_a, t_list **stack_b)
{
	char *input_line;

	input_line = "";
	while(input_line)
	{
		input_line = get_next_line(0);
		if (input_line == NULL)
			break ;
		if (execute_command(input_line, stack_a, stack_b) == 1)
		{
			return (write(2, "Error\n", 6), 1);
			free(input_line);
			list_clear(stack_a);	
		}
	}
	free(input_line);
	if (stack_a_is_sorted(*stack_a) == 1)
		return(write(1, "OK\n", 3),list_clear(stack_a), 0);
	else
		return(write(1, "KO\n", 3),list_clear(stack_a), 1);
	return (0);
	list_clear(stack_a);
}
void f()
{
	system("leaks checker");
}
int	main(int ac, char **av)
{
	atexit(f);
	char	**list;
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
	free_list(list);
	stack_b = NULL;
	if (is_duplicate(stack_a) == 1)
	{
		write(2, "Error\n", 6);
		list_clear(&stack_a);
		exit(1);
	}
	if (stack_a_is_sorted(stack_a) == 1)
		return(write(2, "Error\n", 6),list_clear(&stack_a), 0);
	process_stdin(&stack_a, &stack_b);
	return (0);
}
