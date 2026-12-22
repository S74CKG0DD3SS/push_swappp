
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>
# include "libft/libft.h"

typedef enum e_operations
{
	SA_OP,
	SB_OP,
	SS_OP,
	PA_OP,
	PB_OP,
	RA_OP,
	RB_OP,
	RR_OP,
	RRA_OP,
	RRB_OP,
	RRR_OP,
	COUNT_OP
}	t_operations;

typedef enum e_strategy
{
	ADAPTIVE_STRATEGY,
	SIMPLE_STRATEGY,
	MEDIUM_STRATEGY,
	COMPLEX_STRATEGY
}	t_strategy;

typedef struct node
{
	int				value;
	int				rank;
	struct node		*previous;
	struct node		*next;
}	t_node;

typedef struct stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct tools
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_strategy	effective;
	int			bench;
	double		disorder;
	int			ops[COUNT_OP];
	int			total_operations;
}	t_tools;

// Parsing 
int			ft_strcmp(const char *s1, const char *s2);
int			atoi_perso(const char *s, int *value);
int			arg_parser(int ac, char **av, t_tools *t);
int			flag_identifier(char *av, t_tools *t, int *set_strat);
int			strat_setter(t_tools *t, t_strategy s, int *set_strat);
int			token_parser(const char *av, t_stack *a);
int			duplicate_checker(t_stack *stack, int value);
char **split_perso(char const *s);
int	ft_isspace(char c);
//Stack management
t_node		*create_node(int value);
int			node_linker(t_stack *stack, int value);
void		free_stack(t_stack *stack);
char	**free_all(char **copy, int i);
// Ranking and disorder
void		rank_stack(t_stack *a);
double		compute_disorder(t_stack *a);

// Stack operations 
void		sa(t_stack *a);
void		sb(t_stack *b);
void		ss(t_stack *a, t_stack *b);
void		pa(t_stack *a, t_stack *b);
void		pb(t_stack *a, t_stack *b);
void		ra(t_stack *a);
void		rb(t_stack *b);
void		rr(t_stack *a, t_stack *b);
void		rra(t_stack *a);
void		rrb(t_stack *b);
void		rrr(t_stack *a, t_stack *b);

// sorting
 void simple_sort(t_tools *tools);
 void	sort_three(t_stack *a);

#endif

