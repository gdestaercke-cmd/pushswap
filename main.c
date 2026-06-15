#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_stack *a;
	t_stack	*b;
	t_stack	*current;
	t_bench	bench;
	float	disorder;
	int	choice;
	int	do_bench;

	b = NULL;
	a = NULL;
	do_bench = 0;
	ft_memset(&bench, 0, sizeof(t_bench));
	choice = parsing(ac, av, &a, &do_bench);
	if (choice == 0)
		selection_sort(&a, &b, &bench);
	else if (choice == 1)
		chunk_base_sort(&a, &b, &bench);
	else if (choice == 2)
		radix_sort(&a, &b, &bench);
	else if (choice == 3)
	{
		disorder = compute_disorder(&a);
		if (disorder < 0.2)
			selection_sort(&a, &b, &bench);
		else if (disorder >= 0.2 && disorder < 0.5)
			chunk_base_sort(&a, &b, &bench);
		else
			radix_sort(&a, &b, &bench);
	}
	if (do_bench == 1)
		bench_fonction();

	/*current = a;
	while (current != NULL)
	{
		printf(" %d |", current->value);
		current = current->next;
	}*/
	return (0);
}
