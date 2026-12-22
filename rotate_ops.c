
#include "push_swap.h"

void	ra(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	a->top = a->top->next;
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	b->top = b->top->next;
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	if ((!a || a->size < 2) && (!b || b->size < 2))
		return ;
	if (a && a->size >= 2)
		a->top = a->top->next;
	if (b && b->size >= 2)
		b->top = b->top->next;
	write(1, "rr\n", 3);
}

