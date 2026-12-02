/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 15:29:54 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	size_lst(t_count *lst_arg)
{
	return (lst_arg->sa + lst_arg->sb + lst_arg->ss + lst_arg->pa
		+ lst_arg->pb + lst_arg->ra + lst_arg->rb + lst_arg->rr + lst_arg->rra
		+ lst_arg->rrb + lst_arg->rrr);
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

void	ft_bench(t_count *lst_arg, char *flag, float disorder)
{
	char	*before;
	char	*after;

	before = ft_itoa(disorder * 100);
	after = ft_itoa((disorder * 10000)
			- (ft_atoi(before) * 100));
	ft_dprintf(2, "[bench] disorder: %s.%s%%\n", before, after);
	ft_dprintf(2, "[bench] strategy: %s\n", flag_algo(flag, disorder));
	ft_dprintf(2, "[bench] total_ops: %d\n", size_lst(lst_arg));
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", lst_arg->sa,
		lst_arg->sb, lst_arg->ss, lst_arg->pa, lst_arg->pb);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		lst_arg->ra, lst_arg->rb, lst_arg->rr, lst_arg->rra, lst_arg->rrb,
		lst_arg->rrr);
	free(before);
	free(after);
	return ;
}
