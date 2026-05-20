/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:43:57 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 16:03:29 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int strt, size_t len)
{
	char	*sub;
	size_t	m;

	if (!s)
		return (NULL);
	if (strt > ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + strt))
		len = ft_strlen(s + strt);
	sub = ft_calloc(len + 1, sizeof(char));
	if (!sub)
		return (NULL);
	m = 0;
	while (m < len)
	{
		sub[m] = s[strt + m];
		m++;
	}
	return (sub);
}
