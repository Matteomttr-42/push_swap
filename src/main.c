/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:47:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 12:01:45 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	main(int argc, char **argv)
{
	char	*flag;
	t_list	*sk_a;
	t_list	*sk_b;
	bool	bench_flag;

	if (argc < 2)
		return (1);
	flag = NULL;
	bench_flag = false;
	sk_a = get_tab(argc, argv, &flag, &bench_flag);
	if (!sk_a)
		return (1);
	sk_b = malloc(ft_lstsize(sk_a) * sizeof(t_list));
	if (!sk_b)
	{
		ft_printf("Error\n");
		return (1);
	}
	redirect(flag, &sk_a, &sk_b);
	while (sk_a)
	{
		ft_printf("%d, ", sk_a->content);
		sk_b = sk_a;
		sk_a = sk_a->next;
		free(sk_b);
	}
	return (0);
}
