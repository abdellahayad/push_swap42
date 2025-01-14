#include <unistd.h>
#include <string.h>

int main(int ac, char **av)
{
    int i =0;
    int j = 0;
    if(ac == 2)
    {
        while(av[1][i]){
            if (av[1][i] >= 'a' && av[1][i] <= 'z')
                j = av[1][i] - 96;
            else if (av[1][i] >= 'A' && av[1][i] <= 'Z')
                j = av[1][i] - 64;
            else
                j = 1;
            while (j--)
                write(1, &av[1][i], 1);
            i++;
        }
        
 
    }
    write(1, "\n", 1);
    
    return 0;
}

int check_if_digit(char **list)
{
    int i;
    int j;

    if (!list) 
        return (1);

    i = 0;
    while (list[i])
    {
        j = 0;
        if (list[i][j] == '+' || list[i][j] == '-')
            j++;
        while (list[i][j])
        {
            if (!ft_isdigit(list[i][j]))
                return (free_list(list), 1);
            j++;
        }
        if (j == 0 || (j == 1 && (list[i][0] == '+' || list[i][0] == '-')))
            return (free_list(list), 1);
        i++;
    }
    return (0);
}

// t_list	*creat_list_a(char **av)
// {
// 	t_list	*temp;
// 	q
// 	int		i;
// 	int		num;

// 	temp = NULL;
// 	i = 0;
// 	while (av[i])
// 	{
// 		num = ft_atoi(av[i]);
// 		if (num > 2147483647 || num < -2147483648
// 			|| !(new_node = ft_lstnew(num)))
// 		{
// 			free_list(temp);
// 			write(2, "ERROR\n", 6);
// 			return (NULL);
// 		}
// 		ft_lstadd_back(&temp, new_node);
// 		i++;
// 	}
// 	return (temp);
// }


    
