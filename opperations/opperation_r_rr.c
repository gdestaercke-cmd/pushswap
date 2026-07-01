/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opperation_r_rr.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 14:29:19 by gde-stae          #+#    #+#             */
/*   Updated: 2026/07/01 11:42:02 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a, int print, t_bench *bench)
{
	t_stack	*first;
	t_stack	*last;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	while (last->next)
		last = last->next;
	*a = first->next;
	first->next = NULL;
	last->next = first;
	if (print && bench->quiet == 0)
		write(1, "ra\n", 3);
	if (bench)
		bench->ra++;
}

void	rb(t_stack **b, int print, t_bench *bench)
{
	t_stack	*first;
	t_stack	*last;

	if (!*b || !(*b)->next)
		return ;
	first = *b;
	last = *b;
	while (last->next)
		last = last->next;
	*b = first->next;
	first->next = NULL;
	last->next = first;
	if (print && bench->quiet == 0)
		write(1, "rb\n", 3);
	if (bench)
		bench->rb++;
}

void	rra(t_stack **a, int print, t_bench *bench)
{
	t_stack	*last;
	t_stack	*prev;

	if (!*a || !(*a)->next)
		return ;
	last = *a;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *a;
	*a = last;
	if (print && bench->quiet == 0)
		write(1, "rra\n", 4);
	if (bench)
		bench->rra++;
}

void	rrb(t_stack **b, int print, t_bench *bench)
{
	t_stack	*last;
	t_stack	*prev;

	if (!*b || !(*b)->next)
		return ;
	last = *b;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *b;
	*b = last;
	if (print && bench->quiet == 0)
		write(1, "rrb\n", 4);
	if (bench)
		bench->rrb++;
}
