#include "push_swap.h"

void	assign_ranks(t_stack **a)
{
	t_stack *current;
	t_stack *runner;
	int rank;

	current = *a;
	while (current != NULL)
	{
		runner = *a;
		rank = 0;
		while (runner != NULL)
		{
			if (current->value > runner->value)
				rank++;
			runner = runner->next;
		}
		current->index = rank;
		current = current->next;
	}
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int bits;
	int size;
	int i;
	int j;
	t_stack *current;

	assign_ranks(a);
	size = ft_lstsize(a);
	bits = 0;
	while ((1 << bits) < size)
		bits++;
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->index >> i) & 1)
				pb(a, b, 1);
			else
				ra(a, 1);
			j++;
		}
		while (ft_lstsize(*b) > 0)
			pa(a, b, 1);
		i++;988
	}
	
}