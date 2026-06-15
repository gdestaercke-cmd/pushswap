#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_stack *a;
	t_stack	*b;
	t_stack	*current;
	float	disorder;
	int	choice;

	b = NULL;
	a = NULL;
	choice = parsing(ac, av, &a);
	if (choice == 0)
		selection_sort(&a, &b);
	else if (choice == 1)
		chunk_base_sort(&a, &b);
	else if (choice == 2)
		radix_sort(&a, &b);
	else if (choice == 3)
	{
		disorder = compute_disorder(&a);
		if (disorder < 0.2)
			selection_sort(&a, &b);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_base_sort(&a, &b);
		else
			radix_sort(&a, &b);
	}
	current = a;
	while (current != NULL)
	{
		printf(" %d |", current->value);
		current = current->next;
	}

	return (0);
}
