#include "push_swap.h"
#include <stdio.h>
void  sort_opeations(t_list *stack_a, t_list *stack_b)
{
    int len;

    len = ft_lstsize(stack_a);
    if (is_duplicate(stack_a) == 1)
    {
        write(2, "Error\n", 6);
        list_clear(&stack_a);
        exit (1);
    }
    if (stack_a_is_sorted(stack_a) == 1)
    {
        list_clear(&stack_a);
        exit (1);
    }
    if (len <= 3)
        sort_small_list(&stack_a);
    else if (len <= 5)
        sort_medium_list(&stack_a, &stack_b);
    else if (len > 5)
        sort_big_list(&stack_a, &stack_b);
}

int main(int ac, char **av)
{
    char **list;
    t_list *stack_a;
    t_list *stack_b;

    if (ac < 2)
        return (0);
    if (check_args(av) == 1)
        return (write(2, "ERROR\n", 6), 1);
    list = concanecate_args(av);
    if (check_if_digit(list) == 1)
        return (write(2, "ERROR\n", 6), 1);
    stack_a = create_stack_a(list);
    free_list(list);
    stack_b = NULL;
    sort_opeations(stack_a, stack_b);

//     t_list *temp = stack_a;
//       while (temp)
//       {
//         printf("%d\n", temp->content);
//         temp = temp->next;
//       }
}