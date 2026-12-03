/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/03 11:49:08 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	size_lst(t_count *lst_arg)
{
	return (lst_arg->sa + lst_arg->sb + lst_arg->ss + lst_arg->pa
		+ lst_arg->pb + lst_arg->ra + lst_arg->rb + lst_arg->rr + lst_arg->rra
		+ lst_arg->rrb + lst_arg->rrr);
}

static char	*flag_algo(t_count *flag, float disorder)
{
	if (flag->simple)
		return ("Simple / O(n**2)");
	else if (flag->medium)
		return ("Medium / O(n*sqrt(n))");
	else if (flag->complex)
		return ("Complex / O(n log n)");
	else
	{
		if (disorder < 0.2)
			return ("Adaptive / O(n**2)");
		else if (disorder >= 0.2 && disorder < 0.5)
			return ("Adaptive / O(n*sqrt(n))");
		else if (disorder >= 0.5)
			return ("Adaptive / O(n log n)");
	}
	return (NULL);
}

static void	nb_op_printer(t_count *lst_arg)
{
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", lst_arg->sa,
		lst_arg->sb, lst_arg->ss, lst_arg->pa, lst_arg->pb);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		lst_arg->ra, lst_arg->rb, lst_arg->rr, lst_arg->rra, lst_arg->rrb,
		lst_arg->rrr);
	return ;
}

void	ft_bench(t_count *lst_arg, float disorder)
{
	char	*before;
	char	*after;

	before = ft_itoa(disorder * 100);
	if (!before)
	{
		ft_dprintf(2, "Error: bench calcul.\n");
		return ;
	}
	after = ft_itoa((disorder * 10000) - (ft_atoi(before) * 100));
	if (!after)
	{
		ft_dprintf(2, "Error: bench calcul.\n");
		return ;
	}
	ft_dprintf(2, "[bench] disorder: %s.%s%%\n", before, after);
	ft_dprintf(2, "[bench] strategy: %s\n", flag_algo(lst_arg, disorder));
	ft_dprintf(2, "[bench] total_ops: %d\n", size_lst(lst_arg));
	nb_op_printer(lst_arg);
	free(before);
	free(after);
	return ;
}
