char	**get_list(char **av)
{
	char	*string;
	char	**list;
	int		total_length;
	int		i;

	total_length = 0;
	i = 1;
	while (av[i])
		total_length += ft_strlen(av[i++]) + 1;
	string = malloc(total_length + 1);
	if (string == NULL)
		return (NULL);
	string[0] = '\0'; 

	i = 1;
	while (av[i])
	{
		ft_strcat(string, av[i]); 
		if (av[i + 1])
			ft_strcat(string, " ");
		i++;
	}
	list = ft_split(string, ' ');
	free(string);
	return (list);
}