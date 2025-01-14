#include "push_swap.h"
#include <stdio.h>

void print_list(t_list *list)
{
   while (list)
    {
        printf("%d\n", list->content);
        list = list->next;
    }
}
int main()
{
    t_list *a = NULL;
    t_list *b = NULL;

    b = ft_lstnew(1);
    b->next = ft_lstnew(20);
    b->next->next = ft_lstnew(30);

    a = ft_lstnew(10);
    a->next = ft_lstnew(-2);
    a->next->next = ft_lstnew(1);

   
  // push_b(&b, &a);
//     reverse_b(&b);
    // int m = find_min_value(a);
    // printf("%d\n", m);
  
   // print_list(b);
    // printf("------------------\n");
    // print_list(b);
    // int m = ft_lstsize(a);
    rotate_a_and_b(&a,&b);

    
}