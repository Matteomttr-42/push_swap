/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:30:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/03 19:36:21 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"
#include <stdio.h>
#include <stdbool.h>

static void	long_s(t_list **a, t_list **b, int less, t_count *lst_arg)
{
	t_list	*tmp;

	tmp = *a;
	if (less >= 0)
	{
		while (less--)
			rotate(a, "ra", lst_arg);
	}
	else
	{
		less += ft_lstsize(*a);
		while (less--)
			reverse_rotate(a, "rra", lst_arg);
	}
	push(b, a, "pb", lst_arg);
	return ;
}

void	selection_sort(t_list **a, t_list **b, t_count *lst_arg)
{
	t_list	*tmp;

	tmp = *a;
	while ((*a)->next->next != NULL)
		long_s(a, b, take_less(*a), lst_arg);
	if ((*a)->content > (*a)->next->content)
		swap(a, "sa", lst_arg);
	while (*b)
		push(a, b, "pa", lst_arg);
	return ;
}
