/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 13:13:27 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/10 20:01:17 by gde-stae         ###   ########.fr       */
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

void	push_b(t_stack *min_node, t_stack **a, t_stack **b)
{
	int	len;

	len = ft_lstsize(*a);
	update_index(a);
	if (min_node->index < len / 2)
	{
		while (min_node->index != 0)
		{
			ra(a, 1);
			update_index(a);
		}
	}
	else
	{
		while (min_node->index != 0)
		{
			rra(a, 1);
			update_index(a);
		}
	}
	pb(a, b, 1);
}

void	sort_last(t_stack **a)
{
	int	a0;
	int	a1;
	int	a2;

	if ((*a)->next->next == NULL)
		return (sa(a, 1));
	a0 = (*a)->value;
	a1 = (*a)->next->value;
	a2 = (*a)->next->next->value;
	if (a0 > a1 && a1 < a2 && a0 < a2)
	{
		rra(a, 1);
		sa(a, 1);
	}
	else if (a0 > a1 && a1 > a2 && a0 < a2)
		sa(a, 1);
	else if (a0 > a1 && a1 < a2 && a0 > a2)
		ra(a, 1);
	else if (a0 < a1 && a1 > a2 && a0 > a2)
		rra(a, 1);
	else if (a0 > a1 && a1 > a2)
	{
		sa(a, 1);
		rra(a, 1);
	}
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

void	selection_sort(t_stack **a, t_stack **b)
{
	write(1, "selection_sort\n", 16);
	if (is_already_sorted(a))
		return ;
	while (ft_lstsize(*a) > 3)
		push_b(find_min(a), a, b);
	sort_last(a);
	while (ft_lstsize(*b) > 0)
		pa(a, b, 1);
}
