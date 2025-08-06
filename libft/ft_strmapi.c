/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 16:30:10 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/03/21 22:27:22 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*f_str;

	if (!s || !f)
		return (0);
	f_str = (char *)malloc(sizeof(char) * ft_strlen(s) + 1);
	if (!(f_str))
		return (0);
	i = 0;
	while (s[i])
	{
		*(f_str + i) = f(i, s[i]);
		i++;
	}
	f_str[i] = '\0';
	return (f_str);
}
