#include "push_swap.h"

#include <stdio.h>

int main(int ac, char **av)
{
	t_stack *a;
	t_stack *b;
	a = NULL;
	b = NULL;
	parsing(ac, av, &a);
	selection_sort(&a, &b);
	return (0);
}