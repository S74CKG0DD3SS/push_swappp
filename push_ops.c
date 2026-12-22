#include "push_swap.h"

static t_stack	*remove_top(t_stack **head)
{
	t_stack	*tmp;

	tmp = *head;
	if (tmp->next == tmp)
		*head = NULL;
	else
	{
		*head = tmp->next;
		(*head)->prev = tmp->prev;
		(*head)->prev->next = *head;
	}
	return (tmp);
}

static void	push_top(t_stack **head, t_stack *node)
{
	t_stack	*tail;

	if (!*head)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		tail = (*head)->prev;
		node->next = *head;
		node->prev = tail;
		tail->next = node;
		(*head)->prev = node;
	}
	*head = node;
}

void	pb(t_stack **headA, t_stack **headB)
{
	t_stack	*tmp;

	if (!headA || !*headA || !headB)
		return ;
	tmp = remove_top(headA);
	push_top(headB, tmp);
	write(1, "pb\n", 3);
}
void	pa(t_stack **headA, t_stack **headB)
{
	t_stack	*tmp;

	if (!headB || !*headB || !headA)
		return ;
	tmp = remove_top(headB);
	push_top(headA, tmp);
	write(1, "pa\n", 3);
}
