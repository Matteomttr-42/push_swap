/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   redirect.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:09:13 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 12:00:09 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static float	compute_disorder(t_list *sk_a)
{
	float	mistakes;
	float	total_pairs;
	t_list	*i;
	t_list	*j;

	mistakes = 0;
	total_pairs = 0;
	i = sk_a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs += 1.0;
			if (i->content > j->content)
				mistakes += 1.0;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0f);
	return (mistakes / total_pairs);
}

static size_t	adapt_select(t_list **sk_a, t_list **sk_b, float disorder)
{
	size_t	size;

	size = 0;
	if (disorder < 0.2)
		size = selection_sort(sk_a, sk_b);
	else if (disorder >= 0.2 && disorder < 0.5)
		size = chunk_based_sorting(sk_a, sk_b);
	else if (disorder >= 0.5)
		return (0);
		//size = radix_sort_adaptation(sk_a, sk_b);
	return (size);
}

size_t	redirect(char *flag, t_list **sk_a, t_list **sk_b)
{
	float	disorder;
	size_t	size;

	size = 0;
	disorder = compute_disorder(*sk_a);
	if (disorder == 0.0)
		ft_printf("Error: the list is already sorted.\n");
	else if (disorder > 1.0 || disorder < 0.0)
		ft_printf("Error: disorder calculation fails\n");
	else if (!ft_strcmp(flag, "--simple"))
		size = selection_sort(sk_a, sk_b);
	else if (!ft_strcmp(flag, "--medium"))
		size = chunk_based_sorting(sk_a, sk_b);
	else if (!ft_strcmp(flag, "--complex"))
		return (0);
		//size = radix_sort_adaptation(sk_a, sk_b);
	else
		size = adapt_select(&*sk_a, &*sk_b, disorder);
	return (size);
}
