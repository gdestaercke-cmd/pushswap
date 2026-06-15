#include "push_swap.h"

float	compute_disorder(t_stack **a)
{
	int	mistakes;
	int	total_pairs;
	t_stack *current;
	t_stack *runner;

	mistakes = 0;
	total_pairs = 0;
	current = *a;
	while (current != NULL)
	{
		runner = current->next;
		while (runner != NULL)
		{
			total_pairs++;
			if (current->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((float)mistakes / total_pairs);
}
