/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/08 14:46:23 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	size_lst(t_count *lst_arg)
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
		if (disorder < 0.2 && disorder > 0.0)
			return ("Adaptive / O(n**2)");
		else if (disorder >= 0.2 && disorder < 0.5)
			return ("Adaptive / O(n*sqrt(n))");
		else if (disorder >= 0.5 && disorder <= 1)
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
	int		value;
	int		before;
	int		after;
	char	*pad_before;
	char	*pad_after;

	value = (int)(disorder * 10000 + 0.5);
	before = value / 100;
	after = value % 100;
	pad_before = "";
	if (before < 10)
		pad_before = "0";
	pad_after = "";
	if (after < 10)
		pad_after = "0";
	ft_dprintf(2, "[bench] disorder: %s%d.%d%s%%\n", pad_before, before,
		after, pad_after);
	ft_dprintf(2, "[bench] strategy: %s\n", flag_algo(lst_arg, disorder));
	ft_dprintf(2, "[bench] total_ops: %d\n", size_lst(lst_arg));
	nb_op_printer(lst_arg);
	return ;
}
