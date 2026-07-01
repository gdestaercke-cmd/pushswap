/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opperation_s_p.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 14:13:39 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/30 21:18:55 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, int print, t_bench *bench)
{
	t_stack	*first;
	t_stack	*second;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	second = (*a)->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	if (bench)
		bench->sa++;
	if (print && bench->quiet == 0)
		write(1, "sa\n", 3);
}

void	sb(t_stack **b, int print, t_bench *bench)
{
	t_stack	*first;
	t_stack	*second;

	if (!*b || !(*b)->next)
		return ;
	first = *b;
	second = (*b)->next;
	first->next = second->next;
	second->next = first;
	if (bench)
		*b = second;
	if (print && bench->quiet == 0)
		write(1, "sb\n", 3);
	bench->sb++;
}

void	pa(t_stack **a, t_stack **b, int print, t_bench *bench)
{
	t_stack	*tmp;

	if (!*b)
		return ;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = *a;
	*a = tmp;
	if (print && bench->quiet == 0)
		write(1, "pa\n", 3);
	if (bench)
		bench->pa++;
}

void	pb(t_stack **a, t_stack **b, int print, t_bench *bench)
{
	t_stack	*tmp;

	if (!*a)
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = *b;
	*b = tmp;
	if (print && bench->quiet == 0)
		write(1, "pb\n", 3);
	if (bench)
		bench->pb++;
}
