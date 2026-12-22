
#include "push_swap.h"

void	rra(t_stack *a)
{
	if (!a || !a->top || a->size < 2)
		return ;
	a->top = a->top->previous;
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (!b || !b->top || b->size < 2)
		return ;
	b->top = b->top->previous;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	int	rotated;

	rotated = 0;
	if (a && a->top && a->size > 1)
	{
		a->top = a->top->previous;
		rotated = 1;
	}
	if (b && b->top && b->size > 1)
	{
		b->top = b->top->previous;
		rotated = 1;
	}
	if (rotated)
		write(1, "rrr\n", 4);
}

