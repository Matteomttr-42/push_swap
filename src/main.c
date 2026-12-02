/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:47:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 15:38:47 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_print_all(t_count *lst_arg, bool b_flag, float disorder, char *f)
{
	int		i;

	i = 0;
	if (!lst_arg)
	{
		ft_dprintf(1, "Error\n");
		return ;
	}
	if (b_flag)
		ft_bench(lst_arg, f, disorder);
	i = 0;
	return ;
}

static void	swapper(int argc, char **argv, t_list **sk_a, t_list **sk_b)
{
	char	*flag;
	char	*algo;
	t_count	*lst_arg;
	bool	bench_flag;
	float	disorder;

	flag = NULL;
	algo = NULL;
	lst_arg = NULL;
	bench_flag = false;
	*sk_a = get_tab(argc, argv, &flag, &bench_flag);
	if (!*sk_a)
		return ;
	lst_arg = ft_sort(flag, sk_a, sk_b, &disorder);
	ft_print_all(lst_arg, bench_flag, disorder, flag);
	free(lst_arg);
	return ;
}

int	main(int argc, char **argv)
{
	t_list	*sk_a;
	t_list	*sk_b;

	if (argc < 2)
		return (1);
	sk_b = NULL;
	swapper(argc, argv, &sk_a, &sk_b);
	free(sk_b);
	while (sk_a)
	{
		ft_dprintf(1, "%d, ", sk_a->content);
		sk_b = sk_a;
		sk_a = sk_a->next;
		free(sk_b);
	}
	return (0);
}
