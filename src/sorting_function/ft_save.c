/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_save.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:23:28 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 15:35:55 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

t_count	*ft_save(char *lst_char, t_count *lst_arg)
{
	if (!ft_strcmp(lst_char, "sa"))
		lst_arg->sa++;
	if (!ft_strcmp(lst_char, "sb"))
		lst_arg->sb++;
	if (!ft_strcmp(lst_char, "ss"))
		lst_arg->ss++;
	if (!ft_strcmp(lst_char, "pa"))
		lst_arg->pa++;
	if (!ft_strcmp(lst_char, "pb"))
		lst_arg->pb++;
	if (!ft_strcmp(lst_char, "ra"))
		lst_arg->ra++;
	if (!ft_strcmp(lst_char, "rb"))
		lst_arg->rb++;
	if (!ft_strcmp(lst_char, "rr"))
		lst_arg->rr++;
	if (!ft_strcmp(lst_char, "rra"))
		lst_arg->rra++;
	if (!ft_strcmp(lst_char, "rrb"))
		lst_arg->rrb++;
	if (!ft_strcmp(lst_char, "rrr"))
		lst_arg->rrr++;
	return (lst_arg);
}
