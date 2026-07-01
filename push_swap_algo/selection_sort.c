/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 13:13:27 by jmoerman          #+#    #+#             */
/*   Updated: 2026/07/01 11:58:25 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_min(t_stack **a)
{
	t_stack	*min_node;
	t_stack	*current;
	int		min_value;

	current = *a;
	min_value = INT_MAX;
	min_node = NULL;
	while (current != NULL)
	{
		if (current->value < min_value)
		{
			min_value = current->value;
			min_node = current;
		}
		current = current->next;
	}
	return (min_node);
}

void	push_b(t_stack *min_node, t_stack **a, t_stack **b, t_bench *bench)
{
	int	len;

	len = ft_lstsize(*a);
	update_index(a);
	if (min_node->index < len / 2)
	{
		while (min_node->index != 0)
		{
			ra(a, 1, bench);
			update_index(a);
		}
	}
	else
	{
		while (min_node->index != 0)
		{
			rra(a, 1, bench);
			update_index(a);
		}
	}
	pb(a, b, 1, bench);
}

void	sort_last(t_stack **a, t_bench *bench)
{
	if (is_already_sorted(a))
		return ;
	if ((*a)->next->next == NULL)
	{
		sa(a, 1, bench);
		return ;
	}
	sort_three(a, bench);
}

int	is_already_sorted(t_stack **a)
{
	t_stack	*current;

	current = *a;
	while (current->next != NULL)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

void	selection_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	if (is_already_sorted(a))
		return ;
	while (ft_lstsize(*a) > 3)
		push_b(find_min(a), a, b, bench);
	sort_last(a, bench);
	while (ft_lstsize(*b) > 0)
		pa(a, b, 1, bench);
}
