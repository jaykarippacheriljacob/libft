/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 01:56:55 by jkarippa          #+#    #+#             */
/*   Updated: 2025/07/14 01:58:08 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, unsigned long n)
{
	unsigned char	*p;
	unsigned long	i;

	p = (unsigned char *)str;
	i = 0;
	while (i < n)
	{
		p[i++] = (unsigned char)c;
	}
	return (str);
}
