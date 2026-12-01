/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_save.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:23:28 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 15:26:23 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

char	*ft_save(char *lst_char, char *lst_arg)
{
	char	*tmp;

	tmp = ft_strjoin(lst_arg, lst_char);
	if (lst_arg)
		free(lst_arg);
	lst_arg = tmp;
	tmp = ft_strjoin(lst_arg, " ");
	free(lst_arg);
	lst_arg = tmp;
	return (lst_arg);
}
