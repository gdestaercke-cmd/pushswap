#include "push_swap.h"
#include <stdio.h>

void	chunk_based_sort(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk_size;
	int	num_chunk;
	int	i;
	t_stack	*node;

	if (is_already_sorted(a))
		return ;
	size = ft_lstsize(*a);
	chunk_size = ft_sqrt(size);
	num_chunk = (size + chunk_size - 1) / chunk_size;
	assign_ranks(a);
	update_index(a);
	i = 0;
	while (i < num_chunk)
	{
		update_index(a);
		node = chunk_exist_in_a(a, chunk_size, i);
		while (node != NULL)
		{
			update_index(a);
			if (node->index < size / 2)
			{
				while (node->index != 0)
				{
					ra(a, 1);
					update_index(a);
				}
			}
			else
			{
				while (node->index != 0)
				{
					rra(a, 1);
					update_index(a);
				}
			}
			pb(a, b, 1);
			node = chunk_exist_in_a(a, chunk_size, i);
		}
		i++;
	}
	while (ft_lstsize(*b) != 0)
	{
		update_index(b);
		pull_a(a, b, find_max(b));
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
	t_stack	*closer;

	current = *a;
	closer = NULL;
	while (current != NULL)
	{
		if(current->rank >= (i * chunk_size) && current->rank <= (i + 1) * chunk_size - 1)
		{
			if (closer == NULL || delta(closer, a) > delta(current, a))
				closer = current;
		}
	current = current->next;
	}
	return (closer);
}

t_stack	*find_max(t_stack **b)
{
	t_stack	*current;
	t_stack *max_node;
	int max_value;

	current = *b;
	max_value = INT_MIN;
	max_node = NULL;
	while (current != NULL)
	{
		if (current->value > max_value)
		{
			max_value = current->value;
			max_node = current;
		}
		current = current->next;
	}
	return (max_node);
}

void	pull_a(t_stack **a, t_stack **b, t_stack *max_node)
{
	if (max_node->index > ft_lstsize(*b) / 2)
	{
		while (max_node->index != 0)
		{
			rrb(b, 1);
			update_index(b);
		}
		pa(a, b, 1);
	}
	else
	{
		while (max_node->index != 0)
		{
			rb(b, 1);
			update_index(b);
		}
		pa(a, b, 1);
	}
}

/*void	print_b(t_stack **b)
{
	t_stack *current;

	current = *b;
	while (current != NULL)
	{
		printf("%d\n", current->value);
		current = current->next;
	}
}*/

int	delta(t_stack *node, t_stack **a)
{
	int	size;

	if (node == NULL)
		return (INT_MAX);
	size = ft_lstsize(*a);
	printf("size in delta = %d, index = %d\n", size, node->index);
	if (node->index < size / 2)
	{
		return (node->index);
	}
	else
	{
		return (size - node->index);
	}
}
