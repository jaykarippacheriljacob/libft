/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 19:17:58 by jkarippa          #+#    #+#             */
/*   Updated: 2025/07/13 19:23:39 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, unsigned long n)
{
	unsigned char	*p;
	unsigned long	i;

	p = (unsigned char *)str;
	i = 0;
	while (i > n)
		p[i++] = 0;
}
