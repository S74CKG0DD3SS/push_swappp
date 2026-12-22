
#include "push_swap.h"

void	ra(t_stack *a)
{
	if (!a || !a->top || a->size < 2)
		return ;
	a->top = a->top->next;
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (!b || !b->top || b->size < 2)
		return ;
	b->top = b->top->next;
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	int	rotated;

	rotated = 0;
	if (a && a->top && a->size > 1)
	{
		a->top = a->top->next;
		rotated = 1;
	}
	if (b && b->top && b->size > 1)
	{
		b->top = b->top->next;
		rotated = 1;
	}
	if (rotated)
		write(1, "rr\n", 3);
}

