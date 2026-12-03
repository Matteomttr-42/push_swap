/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsplit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:28:26 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 12:35:39 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_add_word(t_list **lst, char const *s, int start, int len)
{
	char	*word;
	t_list	*node;
	long	nbr;

	word = ft_substr(s, start, len);
	if (!word)
		return (0);
	nbr = ft_atoi(word);
	if (nbr < -2147483648 || nbr > 2147483647)
	{
		free(word);
		return (0);
	}
	node = ft_lstnew(nbr);
	free(word);
	if (!node)
		return (0);
	ft_lstadd_back(lst, node);
	return (1);
}

/* Split a string by a delimiter into a linked list. */
t_list	*ft_lstsplit(char const *s, char c)
{
	t_list	*lst;
	int		i;
	int		start;

	if (!s)
		return (NULL);
	lst = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			if (!ft_add_word(&lst, s, start, i - start))
			{
				free(lst);
				return (NULL);
			}
		}
		else
			i++;
	}
	return (lst);
}
