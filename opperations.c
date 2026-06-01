#include "push_swap.h"

void	sa(t_stack **a)
{
	t_stack *first;
	t_stack *second;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	second =(*a)->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	t_stack *first;
	t_stack *second;

	if (!*b || !(*b)->next)
		return ;
	first = *b;
	second =(*b)->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	sa(a);
	sb(b);
	write(1, "ss\n", 3);
}

void pa(t_stack **a, t_stack **b)
{
	t_stack tmp;

	if(!*b)
		return ;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = *a;
	*a = tmp;
	write(1, "pa\n", 3); 
}