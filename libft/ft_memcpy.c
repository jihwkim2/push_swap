/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 14:28:34 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/03/22 20:29:08 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <unistd.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*str;
	unsigned const char	*bal;
	size_t				i;

	str = dest;
	bal = src;
	if (src == 0 && dest == 0)
		return (0);
	i = 0;
	while (n--)
	{
		str[i] = bal[i];
		i++;
	}
	return (dest);
}	
