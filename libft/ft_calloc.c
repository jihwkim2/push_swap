/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 14:46:20 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/03/22 14:26:37 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*str;
	size_t	i;
	size_t	len;

	str = (char *)malloc(nmemb * size);
	len = nmemb * size;
	if (str == 0)
		return (0);
	i = 0;
	while (len-- > 0)
	{
		str[i] = 0;
		i++;
	}
	return ((void *)str);
}
