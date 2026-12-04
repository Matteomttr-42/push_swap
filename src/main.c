/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:47:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/04 20:59:42 by quentin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_print_all(t_count *lst_arg, float disorder)
{
	if (lst_arg->count_only)
		ft_dprintf(1, "%d\n", size_lst(lst_arg));
	if (lst_arg->bench)
		ft_bench(lst_arg, disorder);
	return (1);
}

static int	swapper(int argc, char **argv, t_list **sk_a, t_list **sk_b)
{
	t_count	*lst_arg;
	float	disorder;

	lst_arg = ft_calloc(sizeof(t_count), 1);
	if (!lst_arg)
		return (1);
	*sk_a = get_tab(argc, argv, lst_arg);
	if (!*sk_a)
	{
		free(lst_arg);
		return (1);
	}
	ft_sort(lst_arg, sk_a, sk_b, &disorder);
	ft_print_all(lst_arg, disorder);
	free(lst_arg);
	return (0);
}

int	main(int argc, char **argv)
{
	t_list	*sk_a;
	t_list	*sk_b;

	if (argc < 2)
		return (1);
	sk_b = NULL;
	swapper(argc, argv, &sk_a, &sk_b);
	ft_free(sk_b);
	while (sk_a)
	{
		// ft_dprintf(1, "%d, ", sk_a->content);
		sk_b = sk_a;
		sk_a = sk_a->next;
		free(sk_b);
	}
	return (0);
}
