/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:09:13 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/03 11:42:50 by mamatter         ###   ########.fr       */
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

static void	adapt(t_list **sk_a, t_list **sk_b, float d, t_count *lst)
{
	if (d < 0.2)
		selection_sort(sk_a, sk_b, lst);
	else if (d >= 0.2 && d < 0.5)
		chunk_based_sorting(sk_a, sk_b, lst);
	else if (d >= 0.5)
		radix_sort_adaptation(sk_a, sk_b, lst);
	return ;
}

void	ft_sort(t_count *f, t_list **sk_a, t_list **sk_b, float *d)
{
	*d = compute_disorder(*sk_a);
	if (*d == 0.0)
		ft_dprintf(2, "Error: the list is already sorted.\n");
	else if (*d > 1.0 || *d < 0.0)
		ft_dprintf(2, "Error: disorder calculation fails\n");
	else if (f->simple)
		selection_sort(sk_a, sk_b, f);
	else if (f->medium)
		chunk_based_sorting(sk_a, sk_b, f);
	else if (f->complex)
		radix_sort_adaptation(sk_a, sk_b, f);
	else
		adapt(sk_a, sk_b, *d, f);
	return ;
}
