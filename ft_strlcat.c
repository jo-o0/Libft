/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:19:25 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 15:06:34 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	m;

	i = 0;
	j = 0;
	m = 0;
	while (dst[j] && (j < size))
		j++;
	while (src[m])
		m++;
	if (j == size)
		return (size + m);
	while (src[i] && ((j + i) < (size -1)))
	{
		dst[j + i] = src[i];
		i++;
	}
	if ((j + i) < size)
		dst[j + i] = '\0';
	return (j + m);
}
