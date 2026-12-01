/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:30:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/01 15:36:23 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"
#include <stdio.h>
#include <stdbool.h>

static char	*long_sort(t_list **a, t_list **b, long int less, char *lst_arg)
{
	t_list	*tmp;

	tmp = *a;
	if (less > 0)
	{
		while (less--)
			lst_arg = rotate(a, "ra", lst_arg);
	}
	else
	{
		less = less * -1;
		while (less--)
			lst_arg = rotate(a, "ra", lst_arg);
	}
	lst_arg = push(b, a, "pb", lst_arg);
	return (lst_arg);
}

char	*selection_sort(t_list **a, t_list **b, char *lst_arg)
{
	t_list	*tmp;

	tmp = *a;
	while ((*a)->next->next != NULL)
		lst_arg = long_sort(a, b, take_less(*a), lst_arg);
	if ((*a)->content > (*a)->next->content)
		lst_arg = swap(a, "sa", lst_arg);
	while ((*b)->next != NULL)
		lst_arg = push(a, b, "pa", lst_arg);
	return (lst_arg);
}
