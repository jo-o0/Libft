/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:26:39 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/21 13:04:59 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*tmp;
	unsigned char	cc;
	size_t			m;

	tmp = (unsigned char *) s;
	cc = (unsigned char) c;
	m = 0;
	while (m < n)
	{
		if (tmp[m] == cc)
			return ((void *) &tmp[m]);
		m++;
	}
	return (NULL);
}
