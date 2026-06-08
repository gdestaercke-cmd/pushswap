#include "push_swap.h"

void	chunk_based_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk_size;
	int	num_chunk;
	int	i;
	t_stack	*node;

	size = ft_lstsize(a);
	chunk_size = ft_sqrt(size);
	num_chunk = (size + chunk_size - 1) / chunk_size;
	assign_ranks(a);
	i = 0;
	while (i < num_chunk)
	{
		node = chunk_exist_in_a(a, chunk_size, i);
		while (node != NULL)
		{
			assign_index(a);
			if (node->index < size / 2)
			{
				while (node->index != 0)
				{
					ra(a, 1);
					assign_index(a);
				}
			}
			else
			{
				while (node->index != 0)
				{
					rra(a, 1);
					assign_index(a);
				}
			}
			pb(a, b, 1);
			node = chunk_exist_in_a(a, chunk_size, i);
		}
		i++;
	}
	
}

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

t_stack	*chunk_exist_in_a(t_stack **a, int chunk_size, int i)
{
	t_stack *current;

	current = *a;
	while (current != NULL)
	{
		if(current->rank >= (i * chunk_size) && current->rank <= (i + 1) * chunk_size - 1)
			return (current);
		current = current->next;
	}
	return (NULL);
}


