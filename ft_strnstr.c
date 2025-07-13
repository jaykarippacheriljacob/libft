/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 00:14:24 by jkarippa          #+#    #+#             */
/*   Updated: 2025/07/14 00:30:25 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *h, const char *n, unsigned long len)
{
	unsigned long	i;
	unsigned long	j;

	if (!h)
	{
		if (n == 0)
			return (NULL);
	}
	i = 0;
	if (n[i] == 0)
		return ((char *)h);
	while (h[i] && i < len)
	{
		j = 0;
		while (n[j] && h[i + j] && (i + j) < len && h[i + j] == n[j])
			j++;
		if (n[j] == '\0')
			return ((char *)(h + i));
		i++;
	}
	return (0);
}
