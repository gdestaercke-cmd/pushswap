#include "push_swap.h"

void buble_sort(t_stack **a)
{
	int		i;
	int 	j;
	int		len;

	len = ft_lstsize(*a);
	i = 0;
	while (i < len - 1)
	{
		j = 0;
		while (j < len - 1 - i)
		{
			if ((*a)->value > (*a)->next->value)
				sa(a);
			j++;
		}
		i++;
	}
	
}