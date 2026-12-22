
#include "push_swap.h"

void	rra(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	a->top = a->top->previous;
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	b->top = b->top->previous;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if ((!a || a->size < 2) && (!b || b->size < 2))
		return ;
	if (a && a->size >= 2)
		a->top = a->top->previous;
	if (b && b->size >= 2)
		b->top = b->top->previous;
	write(1, "rrr\n", 4);
}

