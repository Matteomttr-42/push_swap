/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:30:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/01 11:33:28 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"
#include <stdio.h>
#include <stdbool.h>

static size_t	long_sort(t_list **a, t_list **b, long int less)
{
	size_t	count;
	t_list	*tmp;

	count = 0;
	tmp = *a;
	if (less > 0)
	{
		while (less--)
			count += rotate(a, 'a');
	}
	else
	{
		less = less * -1;
		while (less--)
			count += rotate(a, 'a');
	}
	count += push(b, a, 'b');
	return (count);
}

size_t	selection_sort(t_list **a, t_list **b)
{
	size_t	count;
	t_list	*tmp;

	count = 0;
	tmp = *a;
	while ((*a)->next->next != NULL)
		count += long_sort(a, b, take_less(*a));
	if ((*a)->content > (*a)->next->content)
		count += swap(a, 'a');
	while ((*b)->next != NULL)
		count += push(a, b, 'a');
	return (count);
}
