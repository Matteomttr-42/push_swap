/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sorting.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:05:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/02 16:05:01 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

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

static t_count	*sorting_by_chunk(t_list **a, t_list **b, t_count *lst_arg)
{
	unsigned int	size;
	unsigned int	chunk_count;
	unsigned int	i;
	unsigned int	pushed;

	i = 0;
	pushed = 0;
	size = ft_lstsize(*a);
	chunk_count = ft_sqrt(size);
	while (i < chunk_count)
	{
		if ((*a)->index >= (int)(i * size / chunk_count)
			&& (*a)->index < (int)((i + 1) * size / chunk_count))
		{
			lst_arg = push(b, a, "pb", lst_arg);
			pushed++;
		}
		else
			lst_arg = rotate(a, "ra", lst_arg);
		if (pushed == (i + 1) * size / chunk_count)
			i++;
	}
	return (lst_arg);
}

t_count	*chunk_based_sorting(t_list **a, t_list **b, t_count *lst_arg)
{
	int		more;
	int		more_tmp;

	assign_index(*a);
	lst_arg = sorting_by_chunk(a, b, lst_arg);
	while (*b)
	{
		more = take_more(*b);
		more_tmp = more;
		while (more > 0)
		{
			lst_arg = rotate(b, "rb", lst_arg);
			more--;
		}
		if (more < 0)
		{
			more += ft_lstsize(*b);
			while (more-- > 0)
				lst_arg = reverse_rotate(b, "rrb", lst_arg);
		}
		lst_arg = push(a, b, "pa", lst_arg);
	}
	return (lst_arg);
}
