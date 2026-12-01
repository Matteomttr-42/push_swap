/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:47:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 18:27:09 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_print_op(char *lst_arg, bool flag, float disorder, char *algo)
{
	char	**tmp;
	int		i;

	i = 0;
	if (!lst_arg)
	{
		ft_dprintf(1, "Error\n");
		return ;
	}
	tmp = ft_split(lst_arg, ' ');
	while (tmp[i])
	{
		ft_dprintf(1, "%s\n", tmp[i]);
		i++;
	}
	if (flag)
		ft_bench(tmp, algo, ft_itoa(disorder * 1000));
	free(tmp);
	return ;
}

static void	get_op(int argc, char **argv, t_list **sk_a, t_list **sk_b)
{
	char	*flag;
	bool	bench_flag;
	char	*algo;
	char	*lst_arg;
	float	disorder;

	flag = NULL;
	bench_flag = false;
	algo = NULL;
	lst_arg = NULL;
	*sk_a = get_tab(argc, argv, &flag, &bench_flag);
	if (!*sk_a)
		return ;
	*sk_b = malloc(ft_lstsize(*sk_a) * sizeof(t_list));
	if (!*sk_b)
	{
		ft_dprintf(1, "Error\n");
		return ;
	}
	lst_arg = redi(flag, sk_a, sk_b, &disorder);
	ft_print_op(lst_arg, bench_flag, disorder, flag);
	free(lst_arg);
	return ;
}

int	main(int argc, char **argv)
{
	t_list	*sk_a;
	t_list	*sk_b;

	if (argc < 2)
		return (1);
	get_op(argc, argv, &sk_a, &sk_b);
	while (sk_a)
	{
		ft_dprintf(1, "%d, ", sk_a->content);
		sk_b = sk_a;
		sk_a = sk_a->next;
		free(sk_b);
	}
	return (0);
}
