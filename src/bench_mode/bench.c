/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 18:34:38 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	size_lst(char **lst_arg)
{
	int	i;

	i = 0;
	while (lst_arg[i])
		i++;
	return (i);
}

static int	count_select(char **lst_arg, char *search)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (lst_arg[i])
	{
		if (!ft_strcmp(lst_arg[i], search))
			j++;
		i++;
	}
	return (j);
}

char	*flag_algo(char	*algo, char *disorder)
{
	if (!algo)
	{
		if (disorder < 0.2)
			return ("Simple / O(n**2)");
		else if (disorder >= 0.2 && disorder < 0.5)
			return ("Medium / O(n*sqrt(n))");
		else
			return ("Complex / O(n log n)");
	}
	else
	{
		if ()
	}
}

void	ft_bench(char **lst_arg, char *algo, char *disorder)
{
	ft_dprintf(2, "[bench] disorder: %s%%\n", disorder);
	ft_dprintf(2, "[bench] strategy: %s\n", algo);
	ft_dprintf(2, "[bench] total_ops: %d\n", size_lst(lst_arg));
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		count_select(lst_arg, "sa"), count_select(lst_arg, "sb"),
		count_select(lst_arg, "ss"), count_select(lst_arg, "pa"),
		count_select(lst_arg, "pb"));
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		count_select(lst_arg, "ra"), count_select(lst_arg, "rb"),
		count_select(lst_arg, "rr"), count_select(lst_arg, "rra"),
		count_select(lst_arg, "rrb"), count_select(lst_arg, "rrr"));
}
