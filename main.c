#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack *a;
	t_stack	*b;
	float	disorder;

	b = NULL;
	a = NULL;
	parsing(ac, av, &a);
	disorder = compute_disorder(&a);
	if (disorder < 0.2)
	{
		selection_sort(&a, &b);
		write(1, "selection\n", 10);
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		chunk_base_sort(&a, &b);
		write(1, "chunk\n",6);
	}
	/*else
		radix(&a, &b);*/
	return (0);
}