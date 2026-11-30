/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:47:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/11/30 18:11:05 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	main(int argc, char **argv)
{
	char	*flag;
	t_list	*stack_a;
	t_list	*stack_b;
	bool	bench_flag;

	if (argc < 2)
		return (1);
	flag = NULL;
	bench_flag = false;
	stack_a = get_tab(argc, argv, &flag, &bench_flag);
	if (!stack_a)
		return (1);
	redirect(flag, &stack_a, &stack_b);
	while (stack_a)
	{
		ft_printf("%d\n", stack_a->content);
		stack_b = stack_a;
		stack_a = stack_a->next;
		free(stack_b);
	}
	return (0);
}
