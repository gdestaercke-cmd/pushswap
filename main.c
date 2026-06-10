#include "push_swap.h"

int main(int ac, char **av)
{
	t_stack *a;
	t_stack *b;
	a = NULL;
	b = NULL;
	parsing(ac, av, &a);
	//radix_sort(&a, &b);
	selection_sort(&a, &b);
	t_stack *current = a;
	ft_printf ("---------------------------\nResult :\n");
	while (current)
	{
    	ft_printf("%d|", current->value);
    	current = current->next;
	}
	ft_printf("\n");
	free_stack(&a);
	return (0);
}

/*int main(int ac, char **av)
{
	t_stack *a;
	t_stack *b;
	a = NULL;
	b = NULL;
	parsing(ac, av, &a);
	t_stack *current = a;
	assign_ranks(&a);
	printf ("---------------------------\nValue :\n");
	while (current)
	{
    	printf("%d|", current->value);
    	current = current->next;
	}
	printf("\n");
	current = a;
	printf ("---------------------------\nIndex :\n");
	while (current)
	{
    	printf("%d|", current->index);
    	current = current->next;
	}
	printf("\n");
	free_stack(&a);
	return (0);
}*/
