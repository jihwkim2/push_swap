/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/01 20:25:09 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/03/22 20:38:57 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int				i;
	unsigned char	*str;

	str = (unsigned char *)malloc(sizeof(char) *(ft_strlen(s) + 1));
	if (str == 0)
		return (0);
	i = 0;
	while (s[i])
	{
		str[i] = (unsigned char)s[i];
		i++;
	}
	str[i] = '\0';
	return ((char *)str);
}
