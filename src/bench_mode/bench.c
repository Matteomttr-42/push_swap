/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 12:25:18 by mamatter         ###   ########.fr       */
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

static char	*flag_algo(char	*flag, float disorder)
{
	if (flag)
	{
		if (!ft_strcmp(flag, "--simple"))
			return ("Simple / O(n**2)");
		else if (!ft_strcmp(flag, "--medium"))
			return ("Medium / O(n*sqrt(n))");
		else if (!ft_strcmp(flag, "--complex"))
			return ("Complex / O(n log n)");
	}
	else
	{
		if (disorder < 0.2)
			return ("Simple / O(n**2)");
		else if (disorder >= 0.2 && disorder < 0.5)
			return ("Medium / O(n*sqrt(n))");
		else if (disorder >= 0.5)
			return ("Complex / O(n log n)");
	}
	return (NULL);
}

void	ft_bench(char **lst_arg, char *flag, float disorder)
{
	char	*before;
	char	*after;

	before = ft_itoa(disorder * 100);
	after = ft_itoa((disorder * 10000)
			- (ft_atoi(before) * 100));
	ft_dprintf(2, "[bench] disorder: %s.%s%%\n", before, after);
	ft_dprintf(2, "[bench] strategy: %s\n", flag_algo(flag, disorder));
	ft_dprintf(2, "[bench] total_ops: %d\n", size_lst(lst_arg));
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		count_select(lst_arg, "sa"), count_select(lst_arg, "sb"),
		count_select(lst_arg, "ss"), count_select(lst_arg, "pa"),
		count_select(lst_arg, "pb"));
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		count_select(lst_arg, "ra"), count_select(lst_arg, "rb"),
		count_select(lst_arg, "rr"), count_select(lst_arg, "rra"),
		count_select(lst_arg, "rrb"), count_select(lst_arg, "rrr"));
	free(before);
	free(after);
	return ;
}
