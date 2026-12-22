
#include "push_swap.h"

static void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	int		tmp;

	if (!stack || stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	tmp = first->value;
	first->value = second->value;
	second->value = tmp;
	tmp = first->rank;
	first->rank = second->rank;
	second->rank = tmp;
}

void	sa(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	swap(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	swap(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	int	done;

	done = 0;
	if (a && a->size > 1)
	{
		swap(a);
		done = 1;
	}
	if (b && b->size > 1)
	{
		swap(b);
		done = 1;
	}
	if (done)
		write(1, "ss\n", 3);
}

