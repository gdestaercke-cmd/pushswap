/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 19:57:25 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/22 19:59:04 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_stack(t_stack **a, int nb)
{
	t_stack	*new;
	t_stack	*current;

	new = malloc(sizeof(t_stack));
	if (!new)
		error_exit(a);
	current = *a;
	new->value = nb;
	new->index = 0;
	if (!*a)
	{
		new->next = NULL;
		new->prev = NULL;
		*a = new;
	}
	else
	{
		while (current->next != NULL)
			current = current->next;
		new->next = NULL;
		new->prev = current;
		current->next = new;
	}
}

int	check_duplicate(t_stack *stack, int num)
{
	while (stack != NULL)
	{
		if (stack->value == num)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	error_exit(t_stack **a)
{
	free_stack(a);
	write(1, "Error\n", 6);
	exit(1);
}

void	free_stack(t_stack **a)
{
	t_stack	*tmp;

	while (*a)
	{
		tmp = (*a)->next;
		free(*a);
		*a = tmp;
	}
}

void	update_index(t_stack **a)
{
	t_stack	*current;
	int		index;

	current = *a;
	index = 0;
	while (current != NULL)
	{
		current->index = index;
		index++;
		current = current->next;
	}
}
