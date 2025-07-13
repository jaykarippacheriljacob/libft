/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 20:40:26 by jkarippa          #+#    #+#             */
/*   Updated: 2025/07/13 20:43:52 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, int n)
{
	const unsigned char	*source = (const unsigned char *)s;
	int					i;

	i = 0;
	while (i < n)
	{
		if (*(source + i) == (unsigned char)c)
			return ((void *)(source + i));
		i++;
	}
	return (0);
}
