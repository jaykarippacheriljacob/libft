/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 00:01:54 by jkarippa          #+#    #+#             */
/*   Updated: 2025/07/15 00:45:28 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*current;

	current = NULL;
	if (!lst)
		return (NULL);
	else
	{
		while (lst)
		{
			new = ft_lstnew(f(lst->content));
			if (new == NULL)
			{
				del(new);
				ft_lstclear(&new, (*del));
				return (NULL);
			}
			ft_lstadd_back(&current, new);
			lst = lst->next;
		}
	}
	return (current);
}
