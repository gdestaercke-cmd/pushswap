/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 13:36:03 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/22 20:14:47 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_rank(t_stack **a)
{
	t_stack	*current;
	t_stack	*runner;
	int		rank;

	current = *a;
	runner = *a;
	rank = 0;
	while (current != NULL)
	{
		while (runner != NULL)
		{
			if (current->value > runner->value)
				rank++;
			runner = runner->next;
		}
		runner = *a;
		current->rank = rank;
		rank = 0;
		current = current->next;
	}
}

void	push_to_b(t_stack **a, t_stack **b, t_stack *node, t_bench *bench)
{
	int	size;

	size = ft_lstsize(*a);
	update_index(a);
	if (node->index < size / 2)
	{
		while (node->index != 0)
		{
			ra(a, 1, bench);
			update_index(a);
		}
	}
	else
	{
		while (node->index != 0)
		{
			rra(a, 1, bench);
			update_index(a);
		}
	}
	pb(a, b, 1, bench);
}

void	push_to_a(t_stack **a, t_stack **b, t_stack *max_node, t_bench *bench)
{
	int	stack_size;

	stack_size = ft_lstsize(*b);
	update_index(b);
	if (max_node->index < stack_size / 2)
	{
		while (max_node->index != 0)
		{
			rb(b, 1, bench);
			update_index(b);
		}
	}
	else
	{
		while (max_node->index != 0)
		{
			rrb(b, 1, bench);
			update_index(b);
		}
	}
	pa(a, b, 1, bench);
}

t_stack	*find_max(t_stack **b)
{
	t_stack	*current;
	t_stack	*max_node;
	int		max_rank;

	max_rank = (*b)->rank;
	current = *b;
	max_node = *b;
	while (current != NULL)
	{
		if (current->rank >= max_rank)
		{
			max_rank = current->rank;
			max_node = current;
		}
		current = current->next;
	}
	return (max_node);
}

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while ((i * i) + 1 <= n)
		i++;
	return (i);
}
