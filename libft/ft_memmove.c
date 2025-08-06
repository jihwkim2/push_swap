/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/19 21:49:10 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/03/22 20:25:58 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <string.h>
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dt;
	unsigned char		*sc;

	i = 0;
	dt = (unsigned char *)dest;
	sc = (unsigned char *)src;
	if (dt == 0 && sc == 0)
		return (0);
	if (dt > sc)
	{
		while (n-- > 0)
			dt[n] = sc[n];
	}
	else
	{
		while (n-- > 0)
		{
			dt[i] = sc[i];
			i++;
		}
	}
	return (dest);
}
