/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sorting.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:05:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/11/29 14:11:04 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include <stdio.h>

unsigned int	ft_sqrt(unsigned int nb)
{
	unsigned int	i;

	i = 1;
	if (nb == 1)
		return (1);
	if (nb == 0)
		return (0);
	while (i < nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

size_t	sorting_by_chunk(t_list **a, t_list **b)
{
	size_t			count;
	unsigned int	size;
	unsigned int	chunk_count;
	unsigned int	i;
	unsigned int	pushed;

	i = 0;
	count = 0;
	pushed = 0;
	size = ft_lstsize(*a);
	chunk_count = ft_sqrt(size);
	while (i < chunk_count)
	{
		if ((*a)->content >= i * size / chunk_count
			&& (*a)->content < (i + 1) * size / chunk_count)
		{
			count += push(b, a);
			pushed++;
		}
		else
			count += rotate(a);
		if (pushed == (i + 1) * size / chunk_count)
			i++;
	}
	return (count);
}

size_t	chunk_based_sorting(t_list **a, t_list **b)
{
	size_t	count;
	t_list	*tmp;
	int	more;
	int	more_tmp;
	tmp = *b;
	count =	sorting_by_chunk(a, b);


	more = take_more(*b);
	while (more)
	{
		rotate(b);
		more--;
	}
	push(a, b);
}
