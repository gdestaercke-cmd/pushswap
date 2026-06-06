#include "push_swap.h"

void	push_to_stack(t_stack **a, int nb)
{
	t_stack *new;

	new = malloc(sizeof(t_stack));
	if (!new)
		error_exit(a);
	new->value = nb;
	new->index = 0;
	new->next = *a;
	new->prev = NULL;
	if (*a)
		(*a)->prev = new;
	*a = new;
}

long	ft_atol(char *str)
{
	int	i;
	long result;
	int sign;

	i = 0;
	result = 0;
	sign = 1;
	while (str[i] >= 9 && str[i] <= 13 || str[i] == 32)
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

int check_duplicate(t_stack *stack,  int num)
{
	while (stack  != NULL)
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

void free_stack(t_stack **a)
{
	t_stack *tmp;

	while (*a)
	{
		tmp = (*a)->next;
		free(*a);
		*a = tmp;
	}
}

int     ft_lstsize(t_stack *lst)
{
        int     count;

        count = 0;
        while (lst != NULL)
        {
                count++;
                lst = lst->next;
        }
        return (count);
}

void update_index(t_stack **a)
{
	t_stack *current;
	int index;

	current = *a;
	index = 0;
	while (current != NULL)
	{
		current->index = index;
		index++;
		current = current->next;
	}
}