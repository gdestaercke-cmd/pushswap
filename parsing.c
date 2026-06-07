#include "push_swap.h"

void parsing(int ac, char **av, t_stack **a)
{
	int i;
	int j;
	long nb;

	if (ac < 3)
		error_exit(a);	
	i = 1;
	while (i < ac)
	{
		j = 0;
		if (!av[i][0])
			error_exit(a);
		if (av[i][j] == '+' || av[i][j] == '-')
			j++;
		if (!av[i][j])
			error_exit(a);
		while (av[i][j])
		{
			if (av[i][j] < '0' || av[i][j] > '9')
				error_exit(a);
			j++;
		}
		nb = ft_atol(av[i]);
		if (nb > INT_MAX || nb < INT_MIN || check_duplicate(*a, (int)nb))
			error_exit(a);
		push_to_stack(a, (int)nb);
		i++;
	}
}