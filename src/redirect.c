/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   redirect.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:09:13 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 18:12:08 by mamatter         ###   ########.fr       */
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

static char	*adapt_select(t_list **sk_a, t_list **sk_b, float d, char *lst)
{
	if (d < 0.2)
		lst = selection_sort(sk_a, sk_b, lst);
	else if (d >= 0.2 && d < 0.5)
		lst = chunk_based_sorting(sk_a, sk_b, lst);
	else if (d >= 0.5)
		return (NULL);
	//	lst = radix_sort_adaptation(sk_a, sk_b, lst);
	return (lst);
}

char	*redi(char *f, t_list **sk_a, t_list **sk_b, float *d)
{
	char	*lst_arg;

	lst_arg = NULL;
	*d = compute_disorder(*sk_a);
	if (*d == 0.0)
		ft_dprintf(1, "Error: the list is already sorted.\n");
	else if (*d > 1.0 || *d < 0.0)
		ft_dprintf(1, "Error: disorder calculation fails\n");
	else if (!ft_strcmp(f, "--simple"))
		lst_arg = selection_sort(sk_a, sk_b, lst_arg);
	else if (!ft_strcmp(f, "--medium"))
		lst_arg = chunk_based_sorting(sk_a, sk_b, lst_arg);
	else if (!ft_strcmp(f, "--complex"))
		return (NULL);
		//lst_arg = radix_sort_adaptation(sk_a, sk_b, lst_arg);
	else
		lst_arg = adapt_select(&*sk_a, &*sk_b, *d, lst_arg);
	return (lst_arg);
}
