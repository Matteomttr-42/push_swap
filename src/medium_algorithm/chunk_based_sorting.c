/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sorting.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:05:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/01 11:36:08 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include <stdio.h>

static unsigned int	ft_sqrt(unsigned int nb)
{
	unsigned int	i;

	i = 1;
	if (nb == 1)
		return (1);
	if (nb == 0)
		return (0);
	while (i <= nb / i)
		i++;
	return (i - 1);
}

static void	assign_index(t_list *a)
{
	t_list	*current;
	t_list	*tmp;

	current = a;
	while (current)
	{
		current->index = 0;
		tmp = a;
		while (tmp)
		{
			if (tmp->content < current->content)
				current->index++;
			tmp = tmp->next;
		}
		current = current->next;
	}
}

static size_t	sorting_by_chunk(t_list **a, t_list **b)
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
		if ((*a)->index >= (int)(i * size / chunk_count)
			&& (*a)->index < (int)((i + 1) * size / chunk_count))
		{
			count += push(b, a, 'b');
			pushed++;
		}
		else
			count += rotate(a, 'a');
		if (pushed == (i + 1) * size / chunk_count)
			i++;
	}
	return (count);
}

size_t	chunk_based_sorting(t_list **a, t_list **b)
{
	size_t	count;
	int		more;
	int		more_tmp;

	assign_index(*a);
	count = sorting_by_chunk(a, b);
	while (*b)
	{
		more = take_more(*b);
		more_tmp = more;
		while (more > 0)
		{
			count += rotate(b, 'b');
			more--;
		}
		while (more < 0)
		{
			more += ft_lstsize(*b);
			count += reverse_rotate(b, 'b');
			more++;
		}
		count += push(a, b, 'a');
	}
	return (count);
}
