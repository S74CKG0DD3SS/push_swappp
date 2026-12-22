#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_tools	tools;

	if (argc < 2)
		return (0);
	ft_memset(&tools, 0, sizeof(t_tools));
	tools.strategy = SIMPLE_STRATEGY;
	if (!arg_parser(argc, argv, &tools))
	{
		write(2, "Error\n", 6);
		free_stack(&tools.a);
		return (1);
	}
	if (tools.a.size <= 1)
	{
		free_stack(&tools.a);
		return (0);
	}
	rank_stack(&tools.a);
	tools.disorder = compute_disorder(&tools.a);
	simple_sort(&tools);
	free_stack(&tools.a);
	free_stack(&tools.b);
	return (0);
}
